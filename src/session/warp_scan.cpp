#include "session/warp_scan.h"

#include "game/guest_ram.h"
#include "mods/pause_screen.h"

#include <lucent/log.h>

#include <algorithm>
#include <format>
#include <span>

namespace schmidt {
WarpScan::WarpScan(const RoomCatalog &rooms, RoomWarp &warp, std::size_t first, std::size_t end, bool everyDoor) : _warp(warp) {
	std::span<const Room> visited = rooms.Rooms().subspan(std::min(first, rooms.Rooms().size()));
	visited = visited.first(std::min(end, rooms.Rooms().size()) - std::min(first, rooms.Rooms().size()));
	for (const Room &room : visited) {
		if (!everyDoor) {
			_visits.push_back(room);
			continue;
		}
		for (const Doorway &doorway : room.Doorways) {
			_visits.push_back(room.Through(doorway));
		}
	}
}

bool WarpScan::Advance(snesport::Machine &machine, std::uint64_t frame) {
	if (!_inFlight) {
		if (_next >= _visits.size()) {
			return AdvanceMap(machine, frame);
		}
		if (!guest::InMainGameplay(machine)) {
			if (_next == 0 && machine.PeekWord(guest::label::GameState) == guest::kStateTitle) {
				StartNewGame(machine);
			}
			// before the first warp the game is still booting; after one, gameplay must come back
			if (_next > 0 && frame > _judgedAt + kArrivalLimit) {
				_defects.push_back(std::format("scan stopped before room {}: no gameplay for {} frames", _next, kArrivalLimit));
				_stopped = true;
			}
			return false;
		}
		// the scan judges rooms, not survival: every warp starts with every energy tank full
		machine.PokeWord(guest::label::MaxEnergy, guest::kAllEnergyTanks);
		machine.PokeWord(guest::label::Energy, guest::kAllEnergyTanks);
		_warp.Request(_visits[_next]);
		_inFlight = true;
		_arrived = false;
		_requestedAt = frame;
		return false;
	}
	const Room &room = _visits[_next];
	if (!_arrived && guest::InMainGameplay(machine) && machine.PeekWord(guest::label::RoomPointer) == room.Header &&
		frame > _requestedAt + 1) {
		_arrived = true;
		_arrivedAt = frame;
	}
	bool settled = _arrived && frame >= _arrivedAt + kSettleFrames;
	if (!settled && frame < _requestedAt + kArrivalLimit + kSettleFrames) {
		return false;
	}
	Judge(machine, room, frame);
	_judgedAt = frame;
	_inFlight = false;
	_next++;
	return true;
}

bool WarpScan::AdvanceMap(snesport::Machine &machine, std::uint64_t frame) {
	if (!_pausedAt) {
		if (machine.Peek(guest::label::AreaIndex) == guest::kAreaCeres || frame > _judgedAt + kArrivalLimit) {
			// Ceres has no map, and a room that killed her brings none
			_mapSeen = true;
		} else if (guest::InMainGameplay(machine)) {
			PauseScreen::Open(machine);
			_pausedAt = frame;
		}
		return false;
	}
	_mapSeen = frame >= *_pausedAt + kMapFrames;
	if (_mapSeen) {
		lucent::info("scan", "map captured at frame {}", frame);
	}
	return _mapSeen;
}

// as the intro ends (CinematicFunction_FlyToCeres_StartGameAtCeres, `$8B:C100`), without its save
void WarpScan::StartNewGame(snesport::Machine &machine) {
	machine.PokeWord(guest::label::SRAMMirror_LoadingGameState, guest::kLoadingCeres);
	machine.PokeWord(guest::label::GameState, guest::kStateNewGame);
}

void WarpScan::Judge(const snesport::Machine &machine, const Room &room, std::uint64_t frame) {
	std::uint8_t state = machine.Peek(guest::label::GameState);
	std::uint16_t inRoom = machine.PeekWord(guest::label::RoomPointer);
	auto x = static_cast<std::int16_t>(machine.PeekWord(guest::label::SamusXPosition));
	auto y = static_cast<std::int16_t>(machine.PeekWord(guest::label::SamusYPosition));
	std::string where = std::format("{} {} ${:04X} {} through door ${:04X} (frame {})", RoomCatalog::AreaName(room.Area), room.Index,
									room.Header, room.Name, room.EntryDoor, frame);
	lucent::info("scan", "room {}", where);
	std::string defect;
	if (state >= guest::kFirstDeathState && state <= guest::kLastDeathState) {
		defect = std::format("Samus died (game state {:02X})", state);
	} else if (!_arrived) {
		defect = std::format("no gameplay in the room after {} frames: game state {:02X}, room ${:04X}", kArrivalLimit, state, inRoom);
	} else if (inRoom != room.Header) {
		defect = std::format("left the room for ${:04X}", inRoom);
	} else if (int width = machine.PeekWord(guest::label::RoomWidthScrolls), height = machine.PeekWord(guest::label::RoomHeightScrolls);
			   x < 0 || y < 0 || x >= width * guest::kScreenPixels || y >= height * guest::kScreenPixels) {
		// the room as loaded, widened or not
		defect = std::format("Samus at {},{} outside the {}x{} screen room", x, y, width, height);
	}
	if (!defect.empty()) {
		_defects.push_back(where + ": " + defect);
	}
}

void WarpScan::Report() const {
	lucent::info("scan", "{} warps, {} with defects", _next, _defects.size());
	for (const std::string &defect : _defects) {
		lucent::info("scan", "defect: {}", defect);
	}
}
} // namespace schmidt

#include "session/warp_scan.h"

#include <lucent/log.h>

#include <algorithm>
#include <format>

namespace schmidth {
namespace {
inline constexpr std::uint32_t kGameState = 0x7E0998;
inline constexpr std::uint32_t kRoomPointer = 0x7E079B;
inline constexpr std::uint32_t kEnergy = 0x7E09C2;
inline constexpr std::uint32_t kMaxEnergy = 0x7E09C4;
// 14 energy tanks: the game's cap, enough to outlast any single hit while a room settles
inline constexpr std::uint16_t kScanEnergy = 1499;
inline constexpr std::uint32_t kSamusX = 0x7E0AF6;
inline constexpr std::uint32_t kSamusY = 0x7E0AFA;
inline constexpr std::uint8_t kStateMainGameplay = 0x08;
// game states $13-$1A are the death sequence and game over
inline constexpr std::uint8_t kFirstDeathState = 0x13;
inline constexpr std::uint8_t kLastDeathState = 0x1A;

std::uint16_t Peek16(const snesport::Machine &machine, std::uint32_t address) {
	return static_cast<std::uint16_t>(machine.Peek(address) | (machine.Peek(address + 1) << 8));
}

void Poke16(snesport::Machine &machine, std::uint32_t address, std::uint16_t value) {
	machine.Poke(address, static_cast<std::uint8_t>(value));
	machine.Poke(address + 1, static_cast<std::uint8_t>(value >> 8));
}
} // namespace

WarpScan::WarpScan(const RoomCatalog &rooms, RoomWarp &warp, std::size_t first, std::size_t end)
	: _rooms(rooms), _warp(warp), _first(first), _end(std::min(end, rooms.Rooms().size())), _next(first) {
}

bool WarpScan::Advance(snesport::Machine &machine, std::uint64_t frame) {
	if (!_inFlight) {
		if (_next >= _end) {
			return false;
		}
		if (!RoomWarp::InGameplay(machine)) {
			// before the first warp the game is still booting; after one, gameplay must come back
			if (_next > _first && frame > _judgedAt + kArrivalLimit) {
				_defects.push_back(std::format("scan stopped before room {}: no gameplay for {} frames", _next, kArrivalLimit));
				_stopped = true;
			}
			return false;
		}
		// the scan judges rooms, not survival: every warp starts with every energy tank full
		Poke16(machine, kMaxEnergy, kScanEnergy);
		Poke16(machine, kEnergy, kScanEnergy);
		_warp.Request(_rooms.Rooms()[_next]);
		_inFlight = true;
		_arrived = false;
		_requestedAt = frame;
		return false;
	}
	const Room &room = _rooms.Rooms()[_next];
	if (!_arrived && RoomWarp::InGameplay(machine) && Peek16(machine, kRoomPointer) == room.Header && frame > _requestedAt + 1) {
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

void WarpScan::Judge(const snesport::Machine &machine, const Room &room, std::uint64_t frame) {
	std::uint8_t state = machine.Peek(kGameState);
	std::uint16_t inRoom = Peek16(machine, kRoomPointer);
	auto x = static_cast<std::int16_t>(Peek16(machine, kSamusX));
	auto y = static_cast<std::int16_t>(Peek16(machine, kSamusY));
	std::string where =
		std::format("{} {} ${:04X} {} (frame {})", RoomCatalog::AreaName(room.Area), room.Index, room.Header, room.Name, frame);
	lucent::info("scan", "room {}", where);
	std::string defect;
	if (state >= kFirstDeathState && state <= kLastDeathState) {
		defect = std::format("Samus died (game state {:02X})", state);
	} else if (!_arrived) {
		defect = std::format("no gameplay in the room after {} frames: game state {:02X}, room ${:04X}", kArrivalLimit, state, inRoom);
	} else if (inRoom != room.Header) {
		defect = std::format("left the room for ${:04X}", inRoom);
	} else if (x < 0 || y < 0 || x >= room.Width * 256 || y >= room.Height * 256) {
		defect = std::format("Samus at {},{} outside the {}x{} screen room", x, y, room.Width, room.Height);
	}
	if (!defect.empty()) {
		_defects.push_back(where + ": " + defect);
	}
}

void WarpScan::Report() const {
	lucent::info("scan", "{} rooms warped, {} with defects", _next - _first, _defects.size());
	for (const std::string &defect : _defects) {
		lucent::info("scan", "defect: {}", defect);
	}
}
} // namespace schmidth

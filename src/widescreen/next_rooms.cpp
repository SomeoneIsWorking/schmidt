#include "widescreen/next_rooms.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <array>
#include <cstdlib>
#include <cstring>
#include <limits>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::kBlockPixels;
using guest::RoomPoint;

// the veil over a room Samus is not in: the share of its light that comes through
inline constexpr double kVeil = 0.5;
// its own rock shows this far past its ends, and passes into this room's over the last pixels
inline constexpr int kRockShown = 5 * kBlockPixels;
inline constexpr int kPassing = 2 * kBlockPixels;
// frames a portrait takes to come into view
inline constexpr double kLightStep = 1.0 / 20;
// a door this far outside the view across its way has its room drawn ahead
inline constexpr int kAhead = 160;
// portraits kept, 1.2 MB each
inline constexpr std::size_t kKept = 24;

// the backgrounds' own colours: palettes 2 to 7, the first two are the HUD's
inline constexpr std::size_t kFirstColor = 32;
inline constexpr std::size_t kEndColor = 128;
inline constexpr std::uint8_t kFullBrightness = 15;
inline constexpr std::uint8_t kForcedBlank = 0x80;

unsigned Channels(std::uint16_t color) {
	return (color & 0x1FU) + ((unsigned{color} >> 5U) & 0x1FU) + ((unsigned{color} >> 10U) & 0x1FU);
}

unsigned ColorsShown(const snesport::Machine &machine) {
	unsigned sum = 0;
	for (std::size_t color = kFirstColor; color < kEndColor; color++) {
		sum += Channels(machine.Cgram()[color]);
	}
	return sum;
}

// what the door's fade ends at
unsigned ColorsComing(const snesport::Machine &machine) {
	unsigned sum = 0;
	for (std::size_t color = kFirstColor; color < kEndColor; color++) {
		sum += Channels(machine.PeekWord(label::TargetPalettes_BGP0 + (static_cast<std::uint32_t>(color) * 2)));
	}
	return sum;
}

int Apart(RoomPoint a, RoomPoint b) {
	return ((a.X - b.X) * (a.X - b.X)) + ((a.Y - b.Y) * (a.Y - b.Y));
}

int MiddleOfBlock(int position) {
	int inBlock = ((position % kBlockPixels) + kBlockPixels) % kBlockPixels;
	return position - inBlock + (kBlockPixels / 2);
}

std::uint8_t Blend(std::uint8_t under, std::uint8_t over, double share) {
	return static_cast<std::uint8_t>(under + ((over - under) * share));
}
} // namespace

NextRooms::NextRooms(std::span<const std::uint8_t> rom, const RoomCatalog &rooms, const RoomMatte &matte, const RoomReach &reach,
					 Known known, Timing timing)
	: _rooms(rooms), _matte(matte), _reach(reach), _known(known), _timing(timing), _worker(rom) {
}

void NextRooms::Follow(const snesport::Machine &machine, const RoomMargins &margins, const FrameGeometry &geometry) {
	if (!guest::ShowsRoom(machine)) {
		_doors.clear();
		_room = 0;
		return;
	}
	if (machine.PeekWord(label::RoomPointer) != _room) {
		EnterRoom(machine);
	}
	TakeResults();
	if (guest::InMainGameplay(machine)) {
		_litColors = ColorsShown(machine);
		if (geometry.Margin != 0 || geometry.Extra != 0) {
			Ask(machine, margins, geometry);
		}
	}
	for (const RoomDoor &door : _doors) {
		auto taken = _taken.find(door.Entry);
		if (taken != _taken.end() && taken->second.Portrait) {
			taken->second.Light = _timing == Timing::Waiting ? 1 : std::min(taken->second.Light + kLightStep, 1.0);
		}
	}
}

void NextRooms::EnterRoom(const snesport::Machine &machine) {
	_worker.CallOff();
	_room = machine.PeekWord(label::RoomPointer);
	_visit++;
	_doors = FittingDoors(machine, _rooms);
	// what is known of the rooms still shows, and is taken again
	for (auto &[entry, taken] : _taken) {
		taken.Fresh = false;
	}
}

void NextRooms::TakeResults() {
	for (NextRoomWorker::Result &result : _worker.Collect()) {
		_taken[result.Entry].Portrait = std::move(result.Portrait);
	}
}

bool NextRooms::MayShow(const snesport::Machine &machine, const RoomDoor &door) const {
	if (!_matte.Shows(machine, door.Middle) || !_reach.Shows(door.Middle)) {
		return false;
	}
	RoomPoint across{.X = door.Middle.X, .Y = door.Middle.Y};
	(door.IsSideways() ? across.X : across.Y) = door.Way == DoorWay::Right || door.Way == DoorWay::Down ? door.Edge : door.Edge - 1;
	return _known == Known::All || IsExplored(machine, door.Next, {.X = across.X + door.ToNext.X, .Y = across.Y + door.ToNext.Y});
}

void NextRooms::Ask(const snesport::Machine &machine, const RoomMargins &margins, const FrameGeometry &geometry) {
	if (_worker.Busy() || machine.PeekWord(label::TimeIsFrozenFlag) != 0) {
		return;
	}
	RoomPoint first = margins.PointAt({.X = -(geometry.Margin + machine.MarginShift()), .Y = guest::kHudLines - machine.ExtraLinesAbove()});
	RoomPoint end = margins.PointAt(
		{.X = guest::kScreenPixels + geometry.Margin - machine.MarginShift(), .Y = kVisibleLines + machine.ExtraLinesBelow()});
	std::vector<const RoomDoor *> wanted;
	for (const RoomDoor &door : _doors) {
		// past its edge the view looks beyond the door; across the way a screen around it holds the picture
		bool looksBeyond = door.IsBeyond(first) || door.IsBeyond({.X = end.X - 1, .Y = end.Y - 1});
		int middle = door.IsSideways() ? door.Middle.Y : door.Middle.X;
		int from = (door.IsSideways() ? first.Y : first.X) - kAhead - guest::kScreenPixels;
		int to = (door.IsSideways() ? end.Y : end.X) + kAhead + guest::kScreenPixels;
		if (!looksBeyond || middle < from || middle >= to || !MayShow(machine, door)) {
			continue;
		}
		Taken &taken = _taken[door.Entry];
		taken.Visit = _visit;
		if (!taken.Fresh) {
			wanted.push_back(&door);
		}
	}
	if (wanted.empty()) {
		return;
	}
	RoomPoint center{.X = (first.X + end.X) / 2, .Y = (first.Y + end.Y) / 2};
	std::ranges::sort(wanted, {}, [&](const RoomDoor *door) {
		return Apart(door->Middle, center);
	});
	std::vector<Room> rooms;
	for (const RoomDoor *door : wanted) {
		_taken[door->Entry].Fresh = true;
		rooms.push_back(door->Next);
	}
	_worker.Ask(machine.SaveState(), std::move(rooms));
	if (_timing == Timing::Waiting) {
		_worker.Wait();
		TakeResults();
	}
	Forget();
}

void NextRooms::Forget() {
	while (_taken.size() > kKept) {
		auto oldest = std::ranges::min_element(_taken, {}, [](const auto &entry) {
			return entry.second.Visit;
		});
		if (oldest->second.Visit == _visit) {
			return;
		}
		_taken.erase(oldest);
	}
}

double NextRooms::Brightness(const snesport::Machine &machine) const {
	std::uint8_t display = machine.Peek(label::DP_Brightness);
	if ((display & kForcedBlank) != 0) {
		return 0;
	}
	double brightness = static_cast<double>(display & kFullBrightness) / kFullBrightness;
	unsigned lit = guest::DoorStepOf(machine) == guest::DoorStep::Entering ? ColorsComing(machine) : _litColors;
	if (guest::InMainGameplay(machine) || lit == 0) {
		return brightness;
	}
	return brightness * std::min(static_cast<double>(ColorsShown(machine)) / lit, 1.0);
}

std::optional<NextRooms::Spot> NextRooms::SpotAt(std::span<const Beside> doors, RoomPoint point) {
	std::optional<Spot> spot;
	// between two doors the nearer one's room shows, by whole blocks
	RoomPoint block{.X = MiddleOfBlock(point.X), .Y = MiddleOfBlock(point.Y)};
	int nearest = std::numeric_limits<int>::max();
	for (const auto &[door, room, light] : doors) {
		int apart = Apart(door->Middle, block);
		if (!door->IsBeyond(point) || apart >= nearest) {
			continue;
		}
		const RoomPortrait &portrait = *room;
		RoomPoint next{.X = point.X + door->ToNext.X, .Y = point.Y + door->ToNext.Y};
		RoomPoint at{.X = next.X - portrait.Origin.X, .Y = next.Y - portrait.Origin.Y};
		if (at.X < 0 || at.Y < 0 || at.X >= RoomPortrait::kWidth || at.Y >= RoomPortrait::kHeight) {
			continue;
		}
		// the ends across the door's way: of the portrait, or of the rock shown past the room
		int place = door->IsSideways() ? next.Y : next.X;
		int start = door->IsSideways() ? portrait.Origin.Y : portrait.Origin.X;
		int length = door->IsSideways() ? RoomPortrait::kHeight : RoomPortrait::kWidth;
		int size = door->IsSideways() ? portrait.RoomHeight : portrait.RoomWidth;
		int fromEnd = std::min(place - std::max(start, -kRockShown), std::min(start + length, size + kRockShown) - 1 - place);
		if (fromEnd < 0) {
			continue;
		}
		nearest = apart;
		spot = Spot{.Color = portrait.At(at.X, at.Y), .Light = light, .FromEnd = fromEnd};
	}
	return spot;
}

void NextRooms::Lay(std::span<std::uint8_t> xrgb, const snesport::Machine &machine, const RoomMargins &margins,
					const FrameGeometry &geometry, PictureLines shown) const {
	std::vector<Beside> doors;
	for (const RoomDoor &door : _doors) {
		auto taken = _taken.find(door.Entry);
		if (taken == _taken.end()) {
			continue;
		}
		const std::optional<RoomPortrait> &portrait = taken->second.Portrait;
		if (portrait && MayShow(machine, door)) {
			doors.push_back({.Door = &door, .Room = &*portrait, .Light = taken->second.Light});
		}
	}
	if (doors.empty()) {
		return;
	}
	double light = kVeil * Brightness(machine);
	auto rowBytes = static_cast<std::size_t>(geometry.Width()) * 4;
	margins.EachHidden(geometry, shown, [&](const RoomMargins::HiddenRun &run) {
		for (int step = 0; step < run.Length; step++) {
			std::optional<Spot> spot = SpotAt(doors, {.X = run.Point.X + step, .Y = run.Point.Y});
			if (!spot) {
				continue;
			}
			double share = spot->Light * std::min(static_cast<double>(spot->FromEnd + 1) / kPassing, 1.0);
			std::array<std::uint8_t, 4> over{};
			std::memcpy(over.data(), &spot->Color, over.size());
			std::size_t at = run.At + (static_cast<std::size_t>(step) * 8);
			for (std::size_t channel = 0; channel < 3; channel++) {
				std::uint8_t mixed = Blend(xrgb[at + channel], static_cast<std::uint8_t>(over.at(channel) * light), share);
				for (std::size_t copy : {at, at + 4, at + rowBytes, at + rowBytes + 4}) {
					xrgb[copy + channel] = mixed;
				}
			}
		}
	});
}
} // namespace schmidt

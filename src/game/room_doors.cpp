#include "game/room_doors.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <cstdlib>
#include <map>
#include <tuple>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::kBlockPixels;
using guest::kScreenBlocks;
using guest::kScreenPixels;
using guest::RoomPoint;

// a level data word's block type, its top four bits
inline constexpr unsigned kTypeShift = 12;
inline constexpr unsigned kDoorBlock = 0x9;
// BTS bit 7 is not part of the door's place in the list
inline constexpr unsigned kDoorIndex = 0x7F;
inline constexpr std::uint32_t kEntryAlign = 2;
// the doors' caps may lie this many pixels apart across the way and still meet
inline constexpr int kCapsApart = kBlockPixels;

// a map area is two pages of 32 by 32 tiles, one bit each
inline constexpr int kMapPageTiles = 32;
inline constexpr int kMapPageBytes = 128;
inline constexpr int kMapRowBytes = 4;
inline constexpr std::uint32_t kMapAreaBytes = 0x100;

struct Screen final {
	int X = 0;
	int Y = 0;

	bool operator==(const Screen &) const = default;
};

DoorEntry ReadEntry(const snesport::Machine &machine, std::uint16_t door) {
	std::uint32_t at = (std::uint32_t{guest::kDoorBank} << 16U) | door;
	return DoorEntry::Read([&](std::uint32_t offset) {
		return machine.Peek(at + offset);
	});
}

// the door blocks of one door on one screen, in blocks of the room
struct Blocks final {
	int Left = 0;
	int Top = 0;
	int Right = 0;
	int Bottom = 0;
};

// by the door's place in the list, then its screen's row and column
std::map<std::tuple<unsigned, int, int>, Blocks> DoorBlocks(const snesport::Machine &machine) {
	std::map<std::tuple<unsigned, int, int>, Blocks> found;
	int width = machine.PeekWord(label::RoomWidthBlocks);
	int height = machine.PeekWord(label::RoomHeightBlocks);
	for (int y = 0; y < height; y++) {
		for (int x = 0; x < width; x++) {
			auto index = static_cast<std::uint32_t>((y * width) + x);
			if (unsigned{machine.PeekWord(label::LevelData + (index * 2))} >> kTypeShift != kDoorBlock) {
				continue;
			}
			unsigned door = machine.Peek(label::BTS + index) & kDoorIndex;
			auto [place, added] =
				found.try_emplace({door, y / kScreenBlocks, x / kScreenBlocks}, Blocks{.Left = x, .Top = y, .Right = x, .Bottom = y});
			Blocks &blocks = place->second;
			blocks = {.Left = std::min(blocks.Left, x),
					  .Top = std::min(blocks.Top, y),
					  .Right = std::max(blocks.Right, x),
					  .Bottom = std::max(blocks.Bottom, y)};
		}
	}
	return found;
}

// a door of the next room that leads back to this door's screen
bool LeadsBack(const snesport::Machine &machine, const Room &next, const DoorEntry &there, Screen from) {
	std::uint16_t here = machine.PeekWord(label::RoomPointer);
	return std::ranges::any_of(next.Exits, [&](std::uint16_t door) {
		DoorEntry back = ReadEntry(machine, door);
		return back.Room == here && !back.Elevator && back.Way == Back(there.Way) && Screen{.X = back.ScreenX, .Y = back.ScreenY} == from;
	});
}

// both doors' caps in the same rows, or columns, of their screens; an entry without a cap does not say
bool CapsMeet(const DoorEntry &there, const Blocks &blocks) {
	if (there.CapX == 0 && there.CapY == 0) {
		return true;
	}
	bool sideways = there.Way == DoorWay::Right || there.Way == DoorWay::Left;
	int here = (sideways ? blocks.Top : blocks.Left) % kScreenBlocks;
	int cap = (sideways ? there.CapY : there.CapX) % kScreenBlocks;
	return std::abs(here - cap) * kBlockPixels <= kCapsApart;
}
} // namespace

std::vector<RoomDoor> FittingDoors(const snesport::Machine &machine, const RoomCatalog &rooms) {
	std::vector<RoomDoor> doors;
	std::uint32_t list = (std::uint32_t{guest::kRoomBank} << 16U) | machine.PeekWord(label::DoorListPointer);
	for (const auto &[place, blocks] : DoorBlocks(machine)) {
		auto [index, row, column] = place;
		std::uint16_t door = machine.PeekWord(list + (index * kEntryAlign));
		DoorEntry there = ReadEntry(machine, door);
		Screen from{.X = column, .Y = row};
		auto next = std::ranges::find(rooms.Rooms(), there.Room, &Room::Header);
		if (there.Elevator || next == rooms.Rooms().end() || !CapsMeet(there, blocks) || !LeadsBack(machine, *next, there, from)) {
			continue;
		}
		auto doorway = std::ranges::find(next->Doorways, door, &Doorway::Door);
		if (doorway == next->Doorways.end()) {
			continue;
		}
		// the next room's screen lies against this one's, across the edge the door is in
		int stepX = there.Way == DoorWay::Right ? 1 : (there.Way == DoorWay::Left ? -1 : 0);
		int stepY = there.Way == DoorWay::Down ? 1 : (there.Way == DoorWay::Up ? -1 : 0);
		RoomDoor fitting{
			.Entry = door,
			.Way = there.Way,
			.Next = next->Through(*doorway),
			.Middle = {.X = (blocks.Left + blocks.Right + 1) * kBlockPixels / 2, .Y = (blocks.Top + blocks.Bottom + 1) * kBlockPixels / 2},
			.Edge = 0,
			.ToNext = {.X = (there.ScreenX - from.X - stepX) * kScreenPixels, .Y = (there.ScreenY - from.Y - stepY) * kScreenPixels}};
		int screen = fitting.IsSideways() ? from.X : from.Y;
		fitting.Edge = (there.Way == DoorWay::Right || there.Way == DoorWay::Down ? screen + 1 : screen) * kScreenPixels;
		doors.push_back(std::move(fitting));
	}
	return doors;
}

bool IsExplored(const snesport::Machine &machine, const MapTile &tile) {
	int byte = ((tile.X / kMapPageTiles) * kMapPageBytes) + (tile.Y * kMapRowBytes) + ((tile.X % kMapPageTiles) / 8);
	// the area Samus is in is kept apart from the others while she is there
	std::uint32_t tiles =
		tile.Area == machine.Peek(label::AreaIndex) ? label::MapTilesExplored : label::ExploredMapTiles + (tile.Area * kMapAreaBytes);
	return (machine.Peek(tiles + static_cast<std::uint32_t>(byte)) & (0x80U >> (static_cast<unsigned>(tile.X) % 8U))) != 0;
}

bool IsExplored(const snesport::Machine &machine, const Room &room, guest::RoomPoint point) {
	// the map's first row holds no room
	return IsExplored(machine, MapTile{.Area = room.Area,
									   .X = room.MapX + std::clamp(point.X / kScreenPixels, 0, room.Width - 1),
									   .Y = room.MapY + std::clamp(point.Y / kScreenPixels, 0, room.Height - 1) + 1});
}
} // namespace schmidt

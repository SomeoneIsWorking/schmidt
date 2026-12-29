#include "widescreen/hidden_fill.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <cstddef>

namespace schmidt {
namespace {
using guest::kBlockPixels;

// a room and the level data words of its wall, taken from the room's own solid ground
struct Wall final {
	std::uint16_t Room = 0;
	std::array<std::uint16_t, 4> Blocks{};
};
inline constexpr std::array kWalls{
	Wall{.Room = 0x92FD, .Blocks = {0x8111, 0x8111, 0x8111, 0x8111}}, // Parlor and Alcatraz
	Wall{.Room = 0x9994, .Blocks = {0x892A, 0x8D2A, 0x890A, 0x8D0A}}, // Crateria Map Room
	Wall{.Room = 0x99BD, .Blocks = {0x82B6, 0x82B8, 0x82B8, 0x82B6}}, // Green Pirates Shaft
	Wall{.Room = 0xA98D, .Blocks = {0x8120, 0x8121, 0x8140, 0x8141}}, // Crocomire's Room
};
inline constexpr int kWallPixels = 2 * kBlockPixels;
// a tilemap word's priority bit
inline constexpr std::uint16_t kInFront = 0x2000;

int InWall(int position) {
	return ((position % kWallPixels) + kWallPixels) % kWallPixels;
}
} // namespace

std::optional<HiddenFill> HiddenFill::For(const snesport::Machine &machine) {
	const auto *wall = std::ranges::find(kWalls, machine.PeekWord(guest::label::RoomPointer), &Wall::Room);
	if (wall == kWalls.end()) {
		return std::nullopt;
	}
	HiddenFill fill;
	fill._blocks = wall->Blocks;
	return fill;
}

std::uint16_t HiddenFill::Tile(const snesport::Machine &machine, guest::RoomPoint point) const {
	int x = InWall(point.X);
	int y = InWall(point.Y);
	int block = ((y / kBlockPixels) * 2) + (x / kBlockPixels);
	return guest::BlockTile(machine, _blocks.at(static_cast<std::size_t>(block)), {.X = x % kBlockPixels, .Y = y % kBlockPixels}) |
		   kInFront;
}
} // namespace schmidt

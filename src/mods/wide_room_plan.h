#ifndef SCHMIDT_MODS_WIDE_ROOM_PLAN_H
#define SCHMIDT_MODS_WIDE_ROOM_PLAN_H

#include "mods/wide_room_layout.h"

#include <array>
#include <cstdint>
#include <map>
#include <optional>
#include <set>
#include <utility>
#include <vector>

namespace schmidt {
// Blocks added on each side of a widened screen; 0 is off, 8 a whole screen.
inline constexpr std::array kWideRoomBlocks{0, 1, 2, 3, 4, 6, 8};

// where the added blocks go: repeats of the seam in the middle, or beside each wall, moving the
// doors outward
enum class WideRoomsAt : std::uint8_t {
	Middle,
	Edges,
};
inline constexpr std::array kWideRoomPlacements{WideRoomsAt::Middle, WideRoomsAt::Edges};

struct WideRoomShape final {
	int BlocksPerSide = 0;
	WideRoomsAt At = WideRoomsAt::Middle;

	bool operator==(const WideRoomShape &) const = default;
};

// What wide rooms makes of each widened room, by room header: the overrides on the game's room
// loaders hand these to the game in place of the ROM's data (WideRoomLoader).
struct WideRoomPlan final {
	// door code on the way in: its scroll stores at the widened screens, then where it goes on
	struct DoorCode final {
		std::vector<std::pair<int, std::uint8_t>> Stores;
		std::optional<std::uint16_t> Tail;
	};

	struct Room final {
		WideRoomLayout Layout;
		// the decompressed level data, by the room state's level data pointer
		std::map<std::uint32_t, std::vector<std::uint8_t>> Levels;
		// the scroll table, by the room state's scroll table pointer
		std::map<std::uint16_t, std::vector<std::uint8_t>> Scrolls;
		// by the door's setup code pointer
		std::map<std::uint16_t, DoorCode> DoorCodes;
		// the 24-bit addresses of the block x bytes and pixel x words code carries for this room
		std::set<std::uint32_t> CodePositions;
	};

	WideRoomShape Shape;
	std::map<std::uint16_t, Room> Rooms;

	const Room *Find(std::uint16_t header) const {
		auto found = Rooms.find(header);
		return found == Rooms.end() ? nullptr : &found->second;
	}
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_PLAN_H

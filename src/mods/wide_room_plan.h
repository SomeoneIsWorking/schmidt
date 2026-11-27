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
// blocks a widened screen gains on each side: the 46 columns a 16:9 view adds a side, in whole blocks
inline constexpr int kWideRoomBlocksPerSide = 3;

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

	// wide rooms on; off plans no room
	bool On = false;
	std::map<std::uint16_t, Room> Rooms;

	const Room *Find(std::uint16_t header) const {
		auto found = Rooms.find(header);
		return found == Rooms.end() ? nullptr : &found->second;
	}
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_PLAN_H

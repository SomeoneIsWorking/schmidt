#ifndef SCHMIDT_MODS_WIDE_ROOMS_H
#define SCHMIDT_MODS_WIDE_ROOMS_H

#include "game/room_catalog.h"
#include "mods/wide_room_map.h"

#include <cstdint>
#include <span>
#include <vector>

namespace schmidt {
// Widens one-screen rooms to two screens by rewriting the room data in the ROM image before it
// loads; the game's code is unchanged (docs/plans/0003-wider-rooms.md). A room whose behaviour
// is not all data is left as it is and reported once, with the reason.
class WideRooms final {
  public:
	struct Widened final {
		std::vector<std::uint8_t> Rom;
		WideRoomMap::Columns MapColumns;
	};

	static Widened Widen(std::span<const std::uint8_t> rom, const RoomCatalog &rooms);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOMS_H

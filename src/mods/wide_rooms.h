#ifndef SCHMIDTH_MODS_WIDE_ROOMS_H
#define SCHMIDTH_MODS_WIDE_ROOMS_H

#include "game/room_catalog.h"

#include <cstdint>
#include <span>
#include <vector>

namespace schmidth {
// Widens one-screen rooms to two screens by rewriting the room data in the ROM image before it
// loads; the game's code is unchanged (docs/plans/0003-wider-rooms.md). A room whose behaviour
// is not all data is left as it is and reported once, with the reason.
class WideRooms final {
  public:
	static std::vector<std::uint8_t> Widen(std::span<const std::uint8_t> rom, const RoomCatalog &rooms);
};
} // namespace schmidth

#endif // SCHMIDTH_MODS_WIDE_ROOMS_H

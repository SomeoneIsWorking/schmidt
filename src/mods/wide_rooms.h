#ifndef SCHMIDT_MODS_WIDE_ROOMS_H
#define SCHMIDT_MODS_WIDE_ROOMS_H

#include "game/room_catalog.h"
#include "mods/wide_room_plan.h"

#include <cstdint>
#include <optional>
#include <span>
#include <string_view>

namespace schmidt {
// Plans the rooms a screen wide that wide rooms widens, from the ROM's room data (docs/mods.md,
// docs/plans/0003-wider-rooms.md, 0014-hand-crafted-wide-rooms.md); WideRoomLoader hands the plan to
// the game as rooms load. A room whose behaviour is not all data is left as it is and reported once,
// with the reason.
class WideRooms final {
  public:
	static WideRoomPlan Widen(std::span<const std::uint8_t> rom, const RoomCatalog &rooms);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOMS_H

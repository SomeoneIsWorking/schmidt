#ifndef SCHMIDT_MODS_WIDE_ROOMS_H
#define SCHMIDT_MODS_WIDE_ROOMS_H

#include "game/room_catalog.h"
#include "mods/wide_room_plan.h"

#include <cstdint>
#include <optional>
#include <span>
#include <string_view>

namespace schmidt {
// Plans the rooms that have a hand-made design (WideRoomDesign, docs/mods.md, plan 0014) from the
// ROM's room data; WideRoomLoader hands the plan to the game as rooms load. Every other room is vanilla.
class WideRooms final {
  public:
	static WideRoomPlan Widen(std::span<const std::uint8_t> rom, const RoomCatalog &rooms);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOMS_H

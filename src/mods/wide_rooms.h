#ifndef SCHMIDT_MODS_WIDE_ROOMS_H
#define SCHMIDT_MODS_WIDE_ROOMS_H

#include "game/room_catalog.h"
#include "mods/wide_room_bounds.h"
#include "mods/wide_room_map.h"

#include <array>
#include <cstdint>
#include <optional>
#include <span>
#include <string_view>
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

// "middle" or "edges", as --wide-rooms-at and the settings file spell it
std::string_view WideRoomsAtName(WideRoomsAt at);
std::optional<WideRoomsAt> WideRoomsAtNamed(std::string_view name);

struct WideRoomShape final {
	int BlocksPerSide = 0;
	WideRoomsAt At = WideRoomsAt::Middle;

	bool operator==(const WideRoomShape &) const = default;
};

// Widens rooms a screen wide by rewriting the room data in the ROM image before it loads
// (docs/plans/0003-wider-rooms.md, 0011-wide-room-amounts.md). A room whose behaviour is not all
// data is left as it is and reported once, with the reason.
class WideRooms final {
  public:
	struct Widened final {
		std::vector<std::uint8_t> Rom;
		WideRoomMap::Columns MapColumns;
		WideRoomBounds::Edges Edges;
	};

	static Widened Widen(std::span<const std::uint8_t> rom, const RoomCatalog &rooms, WideRoomShape shape);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOMS_H

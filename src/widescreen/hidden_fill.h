#ifndef SCHMIDT_WIDESCREEN_HIDDEN_FILL_H
#define SCHMIDT_WIDESCREEN_HIDDEN_FILL_H

#include "game/level_tile.h"

#include <snesport/machine.h>

#include <array>
#include <cstdint>
#include <optional>

namespace schmidt {
// The made-up wall in hidden places of the rooms that have one (plan 0015): two by two of the room's own
// solid blocks, repeated on the room's block grid. It is the same whatever lies under it.
class HiddenFill final {
  public:
	// the room's wall; none in a room without one
	static std::optional<HiddenFill> For(const snesport::Machine &machine);

	// the layer 1 tilemap word there, in front of the other layers and of the sprites of the room
	std::uint16_t Tile(const snesport::Machine &machine, guest::RoomPoint point) const;

  private:
	// level data words, top row first
	std::array<std::uint16_t, 4> _blocks{};
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_HIDDEN_FILL_H

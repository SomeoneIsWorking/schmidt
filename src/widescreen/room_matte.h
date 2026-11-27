#ifndef SCHMIDT_WIDESCREEN_ROOM_MATTE_H
#define SCHMIDT_WIDESCREEN_ROOM_MATTE_H

#include "game/guest_ram.h"
#include "mods/wide_room_bounds.h"

#include <cstdint>

namespace schmidt {
// Which room points the widened view may show: inside the room and on a screen the scroll table
// shows, read live so a scroll PLM opening a screen shows it. The rest of the margins is matte.
class RoomMatte final {
  public:
	explicit RoomMatte(const WideRoomBounds &bounds) : _bounds(bounds) {
	}

	// Memory is a snesport::Machine or NativeCall
	template <typename Memory> bool Inside(const Memory &memory, int x, int y) const {
		int height = memory.PeekWord(guest::label::RoomHeightBlocks) * guest::kBlockPixels;
		return x >= 0 && y >= 0 && x < _bounds.RoomWidth(memory) && y < height;
	}

	template <typename Memory> bool Shows(const Memory &memory, int x, int y) const {
		if (!Inside(memory, x, y)) {
			return false;
		}
		int index = (y / guest::kScreenPixels) * memory.PeekWord(guest::label::RoomWidthScrolls) + x / guest::kScreenPixels;
		return memory.Peek(guest::label::Scrolls + static_cast<std::uint32_t>(index)) != guest::kScrollRed;
	}

  private:
	const WideRoomBounds &_bounds;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_MATTE_H

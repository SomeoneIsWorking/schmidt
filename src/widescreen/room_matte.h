#ifndef SCHMIDT_WIDESCREEN_ROOM_MATTE_H
#define SCHMIDT_WIDESCREEN_ROOM_MATTE_H

#include "game/guest_ram.h"
#include "game/level_tile.h"
#include "mods/wide_room_bounds.h"

#include <cstdint>

namespace schmidt {
// Which room points the widened view may show: inside the room and on a screen the scroll table
// shows, read live so a scroll PLM opening a screen shows it. Memory is a snesport::Machine or
// NativeCall throughout.
class RoomMatte final {
  public:
	explicit RoomMatte(const WideRoomBounds &bounds) : _bounds(bounds) {
	}

	template <typename Memory> bool Inside(const Memory &memory, guest::RoomPoint point) const {
		int height = memory.PeekWord(guest::label::RoomHeightBlocks) * guest::kBlockPixels;
		return point.X >= 0 && point.Y >= 0 && point.X < _bounds.RoomWidth(memory) && point.Y < height;
	}

	template <typename Memory> bool Shows(const Memory &memory, guest::RoomPoint point) const {
		return Inside(memory, point) &&
			   ScrollAt(memory, point.X / guest::kScreenPixels, point.Y / guest::kScreenPixels) != guest::kScrollRed;
	}

	// The bottom two block rows of a blue screen with nothing shown below it: the scroll handler
	// ($80:A731) stops the camera at the screen's top, so the console never shows them.
	template <typename Memory> bool BelowCamera(const Memory &memory, guest::RoomPoint point) const {
		int screenX = point.X / guest::kScreenPixels;
		int screenY = point.Y / guest::kScreenPixels;
		if (point.Y % guest::kScreenPixels < kBlueShownLines || ScrollAt(memory, screenX, screenY) != guest::kScrollBlue) {
			return false;
		}
		return screenY + 1 >= memory.PeekWord(guest::label::RoomHeightScrolls) ||
			   ScrollAt(memory, screenX, screenY + 1) == guest::kScrollRed;
	}

	// The top two block rows of a screen with nothing shown above it: the camera stops at the screen's
	// top, where the console's HUD lies over them. Many rooms hold nothing there.
	template <typename Memory> bool UnderHud(const Memory &memory, guest::RoomPoint point) const {
		int screenY = point.Y / guest::kScreenPixels;
		return point.Y % guest::kScreenPixels < guest::kHudLines &&
			   (screenY == 0 || ScrollAt(memory, point.X / guest::kScreenPixels, screenY - 1) == guest::kScrollRed);
	}

  private:
	static constexpr int kBlueShownLines = 224;

	const WideRoomBounds &_bounds;

	template <typename Memory> static std::uint8_t ScrollAt(const Memory &memory, int screenX, int screenY) {
		int index = (screenY * memory.PeekWord(guest::label::RoomWidthScrolls)) + screenX;
		return memory.Peek(guest::label::Scrolls + static_cast<std::uint32_t>(index));
	}
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_MATTE_H

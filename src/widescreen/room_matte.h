#ifndef SCHMIDT_WIDESCREEN_ROOM_MATTE_H
#define SCHMIDT_WIDESCREEN_ROOM_MATTE_H

#include "game/guest_ram.h"
#include "mods/wide_room_bounds.h"

#include <snesport/machine.h>

#include <array>
#include <cstdint>

namespace schmidt {
// Which room points the widened view may show, and how brightly: inside the room and on a screen
// the scroll table shows, read live so a scroll PLM opening a screen shows it. A screen the table
// shows or hides fades in or out over kFadeFrames, and the shown side of an edge against a hidden
// screen or the room's end ramps to black over kFadePixels (docs/widescreen.md, plan 0015).
class RoomMatte final {
  public:
	static constexpr int kFadeFrames = 12;
	static constexpr int kFadePixels = 16;
	// Opacity() of a point drawn at full brightness
	static constexpr int kOpaque = 256;

	explicit RoomMatte(const WideRoomBounds &bounds) : _bounds(bounds) {
	}

	// once per emulated frame before it runs: each screen's fade one step toward the scroll table;
	// a new room, or a screen showing no room, starts settled
	void Advance(const snesport::Machine &machine);

	// Memory is a snesport::Machine or NativeCall
	template <typename Memory> bool Inside(const Memory &memory, int x, int y) const {
		int height = memory.PeekWord(guest::label::RoomHeightBlocks) * guest::kBlockPixels;
		return x >= 0 && y >= 0 && x < _bounds.RoomWidth(memory) && y < height;
	}

	// on a screen the scroll table shows now
	template <typename Memory> bool OnShownScreen(const Memory &memory, int x, int y) const {
		return Inside(memory, x, y) && memory.Peek(guest::label::Scrolls + ScreenIndex(memory, x, y)) != guest::kScrollRed;
	}

	// drawn at all in the margins: inside the room on a screen not wholly faded out
	template <typename Memory> bool Shows(const Memory &memory, int x, int y) const {
		return Inside(memory, x, y) && _steps.at(ScreenIndex(memory, x, y)) > 0;
	}

	// the room rectangle a frame shows, in pixels, right and bottom exclusive
	struct View final {
		int Left = 0;
		int Right = 0;
		int Top = 0;
		int Bottom = 0;
	};

	// 0 (matte) to kOpaque, the fades applied, in the room Advance() last saw; an edge ramps only when
	// its hidden side is in the view, so where the view's edge stops on a hidden screen's edge the
	// picture runs to the frame's edge as the game's own columns do
	int Opacity(int x, int y, const View &view) const;

  private:
	// Scrolls holds 50 screens
	static constexpr std::size_t kScreens = 50;

	const WideRoomBounds &_bounds;
	std::array<std::uint8_t, kScreens> _steps{};
	std::uint16_t _room = 0;
	// the room's size in screens and pixels, as Advance() last read it
	int _screensWide = 0;
	int _screensHigh = 0;
	int _width = 0;
	int _height = 0;

	template <typename Memory> static std::uint32_t ScreenIndex(const Memory &memory, int x, int y) {
		int index = (y / guest::kScreenPixels) * memory.PeekWord(guest::label::RoomWidthScrolls) + x / guest::kScreenPixels;
		return static_cast<std::uint32_t>(index);
	}
	// a screen's fade, 0 to kOpaque; screens outside the room are matte
	int ScreenOpacity(int screenX, int screenY) const;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_MATTE_H

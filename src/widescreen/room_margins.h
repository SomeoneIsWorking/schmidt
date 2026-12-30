#ifndef SCHMIDT_WIDESCREEN_ROOM_MARGINS_H
#define SCHMIDT_WIDESCREEN_ROOM_MARGINS_H

#include "game/guest_ram.h"
#include "widescreen/hidden_fill.h"
#include "widescreen/room_backdrop.h"
#include "widescreen/room_matte.h"
#include "widescreen/room_reach.h"
#include "widescreen/view_width.h"

#include <snesport/machine.h>

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <span>

namespace schmidt {
// What the widescreen margins and extra lines show in a room: layer 1 from the room's level data at
// the position the line was scrolled to, the background from RoomBackdrop, the HUD page of BG3 left
// out, and black where the view may not look. While the screen shows no room (menus, the pause
// screen, a room being loaded) they stay empty.
class RoomMargins final {
  public:
	RoomMargins(const snesport::Machine &machine, const RoomMatte &matte, const RoomReach &reach);

	// before a frame runs: the camera it is drawn with, the BG1 scroll the game left for the NMI
	// less BG1's offset; the game's camera moves on while the frame's lower lines are drawn
	// also grows the wall hidden places show in it
	void Follow();

	// a snesport::MarginTileProvider
	int Tile(const snesport::MarginPixel &pixel) const;

	// covers what lies in a hidden place on the shown lines beyond the game's own screen, at the camera
	// Follow() took: past the room's edge, on a screen the scroll table hides (RoomMatte) or out of
	// Samus's reach (RoomReach). Whatever was drawn there, sprites included, is black; the room's
	// made-up wall (HiddenFill) was drawn there with the frame and is left alone.
	void Cover(std::span<std::uint8_t> xrgb, const FrameGeometry &geometry, PictureLines shown) const;

	// pixels side by side in one hidden block, on one line of the picture beyond the game's own screen
	struct HiddenRun final {
		// the first one's room point
		guest::RoomPoint Point;
		int Length = 0;
		// where it is in the frame, each pixel two by two there
		std::size_t At = 0;
	};
	// every hidden place on the shown lines, at the camera Follow() took; visit takes a HiddenRun
	template <typename Visit> void EachHidden(const FrameGeometry &geometry, PictureLines shown, Visit visit) const {
		if ((geometry.Margin == 0 && geometry.Extra == 0) || !guest::ShowsRoom(_machine)) {
			return;
		}
		// the lines beside the game's strip hold no room, but its last one already draws the room
		bool strip = _machine.ExtraLinesAbove() == 0;
		int first = std::max(shown.First, guest::kHudLines - (strip ? 1 : _machine.ExtraLinesAbove()));
		int end = shown.First + shown.Count;
		// what the view shows left of the game's columns, and where it ends right of them
		int left = geometry.Margin + _machine.MarginShift();
		int right = guest::kScreenPixels + geometry.Margin - _machine.MarginShift();
		auto rowBytes = static_cast<std::size_t>(geometry.Width()) * 4;
		for (int line = first; line < end; line++) {
			bool gameLine = (strip || line >= guest::kHudLines) && line < kVisibleLines;
			std::size_t row = static_cast<std::size_t>(geometry.RowOf(line)) * rowBytes;
			// a block at a time: hidden places end at block edges
			for (int column = -left; column < right;) {
				if (gameLine && column >= 0 && column < guest::kScreenPixels) {
					column = guest::kScreenPixels;
					continue;
				}
				guest::RoomPoint point = PointAt({.X = column, .Y = line});
				int block = guest::kBlockPixels - (((point.X % guest::kBlockPixels) + guest::kBlockPixels) % guest::kBlockPixels);
				int next = std::min(column + block, gameLine && column < 0 ? 0 : right);
				if (Hidden(point, line)) {
					visit(HiddenRun{.Point = point, .Length = next - column, .At = row + (static_cast<std::size_t>(column + left) * 8)});
				}
				column = next;
			}
		}
	}

	// the room point drawn at a screen place, by the camera Follow() took: the column from the game's
	// first, the line from its first
	guest::RoomPoint PointAt(guest::RoomPoint screen) const {
		return {.X = _cameraX + screen.X, .Y = _cameraY + screen.Y + kFirstLine};
	}

	// RoomBackdrop::FollowView, after Follow
	guest::RoomPoint MoveBackdrop(guest::RoomPoint moved) {
		return _backdrop.FollowView(_machine, moved);
	}
	const RoomBackdrop &Backdrop() const {
		return _backdrop;
	}

  private:
	// the PPU draws screen line y with the scroll of line y + 1
	static constexpr int kFirstLine = 1;

	const snesport::Machine &_machine;
	const RoomMatte &_matte;
	const RoomReach &_reach;
	RoomBackdrop _backdrop;
	HiddenFill _wall;
	int _cameraX = 0;
	int _cameraY = 0;

	// a room point on a line of the picture, the console's lines counted from 0
	bool Hidden(guest::RoomPoint point, int line) const;
	// whether the room's water, lava or acid may be there: not above its surface, and in a hidden place
	// only where the console shows some of it
	bool LiquidAt(guest::RoomPoint point, bool hidden) const;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_MARGINS_H

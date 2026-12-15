#ifndef SCHMIDT_WIDESCREEN_ROOM_MARGINS_H
#define SCHMIDT_WIDESCREEN_ROOM_MARGINS_H

#include "widescreen/room_matte.h"
#include "widescreen/room_reach.h"
#include "widescreen/view_width.h"

#include <snesport/machine.h>

#include <cstdint>
#include <span>

namespace schmidt {
// What the widescreen margins show in a room: layer 1 and a streamed layer 2 drawn from the room's
// level data at the position the line was scrolled to, nothing past the room's edges, the HUD
// page of BG3 left out, nothing on a screen the scroll table hides. While the screen shows no room
// (menus, the pause screen, a room being loaded) the margins stay empty.
class RoomMargins final {
  public:
	RoomMargins(const snesport::Machine &machine, const RoomMatte &matte, const RoomReach &reach);

	// before a frame runs: the camera it is drawn with, the BG1 scroll the game left for the NMI
	// less BG1's offset; the game's camera moves on while the frame's lower lines are drawn
	void Follow();

	// a snesport::MarginTileProvider
	int Tile(const snesport::MarginPixel &pixel) const;

	// darkens the shown lines of the frame (FrameGeometry) by the matte's fades at the camera
	// Follow() took: the margins and extra lines by RoomMatte::Opacity and the reach (RoomReach), and
	// the game's own columns only within kFadePixels of a view edge whose margin column beside it is
	// matte
	void Fade(std::span<std::uint8_t> xrgb, const FrameGeometry &geometry, PictureLines shown) const;

  private:
	const snesport::Machine &_machine;
	const RoomMatte &_matte;
	const RoomReach &_reach;
	int _cameraX = 0;
	int _cameraY = 0;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_MARGINS_H

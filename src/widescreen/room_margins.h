#ifndef SCHMIDT_WIDESCREEN_ROOM_MARGINS_H
#define SCHMIDT_WIDESCREEN_ROOM_MARGINS_H

#include "mods/wide_room_bounds.h"

#include <snesport/machine.h>

namespace schmidt {
// What the widescreen margins show in a room: layer 1 and a streamed layer 2 drawn from the room's
// level data at the position the line was scrolled to, nothing past the room's edges, the HUD
// page of BG3 left out, nothing on a screen the scroll table hides. While the screen shows no room
// (menus, the pause screen, a room being loaded) the margins stay empty.
class RoomMargins final {
  public:
	RoomMargins(const snesport::Machine &machine, const WideRoomBounds &bounds);

	// before a frame runs: the camera it is drawn with, the BG1 scroll the game left for the NMI
	// less BG1's offset; the game's camera moves on while the frame's lower lines are drawn
	void Follow();

	// a snesport::MarginTileProvider
	int Tile(const snesport::MarginPixel &pixel) const;

  private:
	const snesport::Machine &_machine;
	const WideRoomBounds &_bounds;
	int _cameraX = 0;
	int _cameraY = 0;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_MARGINS_H

#ifndef SCHMIDT_WIDESCREEN_ROOM_MARGINS_H
#define SCHMIDT_WIDESCREEN_ROOM_MARGINS_H

#include "widescreen/hidden_fill.h"
#include "widescreen/room_backdrop.h"
#include "widescreen/room_matte.h"
#include "widescreen/room_reach.h"
#include "widescreen/view_width.h"

#include <snesport/machine.h>

#include <cstdint>
#include <optional>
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
	// also what hidden places show in it
	void Follow(HiddenPlaces look);

	// a snesport::MarginTileProvider
	int Tile(const snesport::MarginPixel &pixel) const;

	// covers what lies in a hidden place on the shown lines beyond the game's own screen, at the camera
	// Follow() took: past the room's edge, on a screen the scroll table hides (RoomMatte) or out of
	// Samus's reach (RoomReach). Whatever was drawn there, sprites included, is black.
	// A room showing its made-up wall (HiddenFill) had that drawn there instead and is left alone.
	void Cover(std::span<std::uint8_t> xrgb, const FrameGeometry &geometry, PictureLines shown) const;

	const RoomBackdrop &Backdrop() const {
		return _backdrop;
	}

  private:
	const snesport::Machine &_machine;
	const RoomMatte &_matte;
	const RoomReach &_reach;
	RoomBackdrop _backdrop;
	std::optional<HiddenFill> _wall;
	int _cameraX = 0;
	int _cameraY = 0;

	bool Hidden(guest::RoomPoint point, bool gameLine) const;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_MARGINS_H

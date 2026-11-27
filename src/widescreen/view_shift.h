#ifndef SCHMIDT_WIDESCREEN_VIEW_SHIFT_H
#define SCHMIDT_WIDESCREEN_VIEW_SHIFT_H

#include "mods/wide_room_bounds.h"

#include <snesport/machine.h>

namespace schmidt {
// Where the view sits around the game's 256 columns: shifted by up to the margin each way so its
// edge stops at the edge of what the camera may show (the room's edge, or a screen the scroll
// table hides), centred on a span narrower than the view. The game's camera is left as it is.
class ViewShift final {
  public:
	explicit ViewShift(const WideRoomBounds &bounds) : _bounds(bounds) {
	}

	// snesport's margin shift, -margin to margin: the columns the left margin gains, the view
	// looking that much further left in the room; 0 while the screen shows no room
	int For(const snesport::Machine &machine, int margin) const;

  private:
	const WideRoomBounds &_bounds;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_VIEW_SHIFT_H

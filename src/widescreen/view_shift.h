#ifndef SCHMIDT_WIDESCREEN_VIEW_SHIFT_H
#define SCHMIDT_WIDESCREEN_VIEW_SHIFT_H

#include "mods/wide_room_bounds.h"

#include <snesport/machine.h>

#include <optional>

namespace schmidt {
// Where the view sits around the game's 256 columns: shifted by up to the margin each way so its
// edge stops at the edge of what the camera may show (the room's edge, or a screen the scroll
// table hides), centred on a span narrower than the view. It follows the camera exactly, so the
// edge stops where the span ends; when the span itself changes it eases to the new place a few
// columns a frame. The game's camera is left as it is.
// Through a door the old room's shift holds while the new room loads, then moves to the new
// room's as the camera scrolls to the door's destination, so the door tube crosses the view as it
// crosses the console's screen.
class ViewShift final {
  public:
	explicit ViewShift(const WideRoomBounds &bounds) : _bounds(bounds) {
	}

	// snesport's margin shift for this frame, -margin to margin: the columns the left margin gains,
	// the view looking that much further left in the room; 0 while the screen shows no room
	int Next(const snesport::Machine &machine, int margin);

  private:
	struct Entry final {
		int From = 0;
		int StartX = 0;
		int StartY = 0;
	};

	// where the view should sit, and the screens it may show
	struct Place final {
		int Shift = 0;
		int SpanLeft = 0;
		int SpanRight = 0;
	};

	const WideRoomBounds &_bounds;
	int _shift = 0;
	// the span the last frame's place had, and how far the shift still is from its place after
	// the span changed
	std::optional<Place> _place;
	int _easing = 0;
	// the new room scrolling in: the shift the door began with and the camera's start
	std::optional<Entry> _entry;

	Place At(const snesport::Machine &machine, int margin, int cameraX, int cameraY) const;
	int Entering(const snesport::Machine &machine, int margin);
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_VIEW_SHIFT_H

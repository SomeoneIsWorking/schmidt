#ifndef SCHMIDT_WIDESCREEN_LINE_SHIFT_H
#define SCHMIDT_WIDESCREEN_LINE_SHIFT_H

#include "game/guest_ram.h"

#include <snesport/machine.h>

#include <optional>

namespace schmidt {
// Where the extra lines go (plan 0017), the vertical counterpart of ViewShift: of the lines the view
// shows beyond the playfield's 192, how many lie above it. Half of them by default; fewer above or
// below so the view's top and bottom stop at the edge of what the camera may show (the room's top
// and bottom, or a screen the scroll table hides) in the camera's column of screens. It follows the
// camera exactly, eases a few lines a frame when the span changes, and through a door holds while
// the new room loads, then moves to the destination's as the camera scrolls there.
class LineShift final {
  public:
	// lines above the playfield's first for this frame, 0 to extra; half of them while the screen
	// shows no room
	int Next(const snesport::Machine &machine, int extra);

  private:
	struct Entry final {
		int From = 0;
		int StartX = 0;
		int StartY = 0;
	};

	struct Place final {
		int Above = 0;
		int SpanTop = 0;
		int SpanBottom = 0;
	};

	int _above = 0;
	int _extra = 0;
	std::optional<Place> _place;
	int _easing = 0;
	std::optional<Entry> _entry;

	static Place At(const snesport::Machine &machine, int extra, guest::Camera camera);
	int Entering(const snesport::Machine &machine, int extra);
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_LINE_SHIFT_H

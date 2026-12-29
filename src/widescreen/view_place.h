#ifndef SCHMIDT_WIDESCREEN_VIEW_PLACE_H
#define SCHMIDT_WIDESCREEN_VIEW_PLACE_H

#include "game/guest_ram.h"
#include "mods/wide_room_bounds.h"
#include "widescreen/view_width.h"

#include <snesport/machine.h>

#include <optional>

namespace schmidt {
// Where the view sits around the game's own screen: centred on it, but ending where the shown part
// of the room ends (the room's end, or a screen the scroll table hides) when that part is large
// enough to fill it, so a door at its side is at the view's side. It follows the camera exactly;
// only when the shown part itself changes does it slide to the new place instead of jumping. A shake
// moves the picture in it as on the console. The game's camera is left as it is.
// Through a door the old room's place holds while the new room loads, then goes to the new room's
// as the camera scrolls there, so the door crosses the view as it crosses the console's screen.
class ViewPlace final {
  public:
	struct Place final {
		// columns the left margin gains and the right one loses, -margin to margin
		int Shift = 0;
		// how many of the extra lines are above the playfield
		int Above = 0;

		bool operator==(const Place &) const = default;
	};

	explicit ViewPlace(const WideRoomBounds &bounds) : _bounds(bounds) {
	}

	// the place of the coming frame
	Place Next(const snesport::Machine &machine, const FrameGeometry &geometry);

  private:
	// a stretch of the room along one axis, in pixels
	struct Stretch final {
		int Start = 0;
		int End = 0;

		bool operator==(const Stretch &) const = default;
	};
	// the shown part around the camera
	struct Shown final {
		Stretch Columns;
		Stretch Lines;

		bool operator==(const Shown &) const = default;
	};
	// the new room scrolling in: the place the door began with and the camera's start
	struct Entry final {
		Place From;
		guest::Camera Start;
	};

	const WideRoomBounds &_bounds;
	Place _place;
	// the shown part the last place was taken from, and how far the view still is from its place
	// since that changed
	std::optional<Shown> _shown;
	Place _slide;
	std::optional<Entry> _entry;

	Shown ShownAround(const snesport::Machine &machine, guest::Camera camera) const;
	static int Before(const Stretch &own, int added, const Stretch &shown);
	static Place At(const FrameGeometry &geometry, guest::Camera camera, const Shown &shown);
	Place Following(const snesport::Machine &machine, const FrameGeometry &geometry);
	Place Entering(const snesport::Machine &machine, const FrameGeometry &geometry);
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_VIEW_PLACE_H

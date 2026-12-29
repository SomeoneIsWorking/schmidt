#ifndef SCHMIDT_UI_MAP_MARKS_H
#define SCHMIDT_UI_MAP_MARKS_H

#include "game/hud_layout.h"
#include "game/map_doors.h"
#include "widescreen/view_width.h"

#include <snesport/machine.h>

#include <cstdint>
#include <span>
#include <vector>

namespace schmidt {
// Doors on the game's maps, as the GBA games show them (plan 0021): a short mark in the wall of the map
// tile, in the color of the door's cap. Only on tiles Samus has explored, so a map station's tiles tell
// of no hidden door.
class MapMarks final {
  public:
	explicit MapMarks(const MapDoors &doors) : _doors(doors) {
	}

	// after a frame has run: the doors around Samus. The minimap keeps its picture while the game does not
	// draw it anew, as in a door transition.
	void Follow(const snesport::Machine &machine);

	// into the overlay HUD's minimap
	void MarkOverlay(HudLayout &hud) const;
	// into the minimap of the game's own HUD strip in the frame, and the pause screen's map
	void MarkFrame(std::span<std::uint8_t> xrgb, const snesport::Machine &machine, const FrameGeometry &geometry, bool strip) const;

  private:
	// one pixel of a mark, from the top left of a map's picture
	struct Dot final {
		int X = 0;
		int Y = 0;
		std::uint32_t Color = 0;
	};
	// a stretch of the area's map, in tiles
	struct Stretch final {
		int X = 0;
		int Y = 0;
		int Columns = 0;
		int Rows = 0;
	};

	const MapDoors &_doors;
	std::vector<Dot> _minimap;

	std::vector<Dot> DotsOn(const snesport::Machine &machine, const Stretch &tiles) const;
};
} // namespace schmidt

#endif // SCHMIDT_UI_MAP_MARKS_H

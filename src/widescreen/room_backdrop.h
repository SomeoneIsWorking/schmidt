#ifndef SCHMIDT_WIDESCREEN_ROOM_BACKDROP_H
#define SCHMIDT_WIDESCREEN_ROOM_BACKDROP_H

#include "game/guest_ram.h"
#include "game/level_tile.h"

#include <snesport/machine.h>

#include <cstdint>
#include <optional>

namespace schmidt {
// The room's background (layer 2) past the part the console's camera can show. A background that
// scrolls slower than the room, or stands still, is drawn only as far as its own scroll goes, so a
// wider view looks past its ends (issue 0020). There it goes on by its own pattern where its edge
// repeats, else mirrored. One that moves with the room is the room's own data everywhere.
class RoomBackdrop final {
  public:
	// one axis, in cells: blocks of a streamed background, tiles of one whole in VRAM
	struct Axis final {
		// the background moves with the room, or its map repeats on the console's own screen
		bool Whole = true;
		// it stands still behind the room
		bool Fixed = false;
		// the cells the console's camera shows, End exclusive
		int First = 0;
		int End = 0;
		// how many cells its pattern is long past each end; 0 mirrors
		int PeriodBefore = 0;
		int PeriodAfter = 0;
	};

	// before a frame runs: where the background is scrolled to, and its extent in a new room
	void Follow(const snesport::Machine &machine);

	// How far the game's screen was moved in the view, in pixels right and down; after Follow. Returns what is
	// added to the scroll of layer 2 (snesport::Machine::SetLayerOffset). The game scrolls the background by
	// its own camera, so a view that stands still at the end of the room would see the background slide
	// past the room (issue 0018); with this it goes by the camera of the view.
	guest::RoomPoint FollowView(const snesport::Machine &machine, guest::RoomPoint moved);

	// a snesport::MarginTileProvider for layer 2
	int Tile(const snesport::Machine &machine, const snesport::MarginPixel &asked) const;

	// the scrolling sky or ocean the room's own code keeps in VRAM, whole in the ROM; std::nullopt in
	// other rooms
	static std::optional<std::uint16_t> SkyTile(const snesport::Machine &machine, guest::RoomPoint point);

	// the tilemap word shown at a background position; the row is kept where the console shows it too
	std::uint16_t At(const snesport::Machine &machine, guest::RoomPoint point, bool gameLine) const;

	// where the background is for a camera, in its own positions
	guest::RoomPoint PositionFor(const snesport::Machine &machine, guest::RoomPoint camera) const;

	// how much of the background's pattern a view shows; both for the scan (session/background_scan)
	const Axis &Columns() const {
		return _columns;
	}
	const Axis &Rows() const {
		return _rows;
	}
	int CellPixels() const {
		return _cellPixels;
	}
	bool Streamed() const {
		return _streamed;
	}

  private:
	struct Cell final {
		int X = 0;
		int Y = 0;
	};

	bool _streamed = false;
	std::uint32_t _measured = 0;
	int _cellPixels = guest::kBlockPixels;
	Axis _columns;
	Axis _rows;
	// the BG2 scroll that shows the background's position 0 at the screen's left and top
	guest::RoomPoint _origin;
	// the BG2 scroll the coming frame is drawn with
	guest::RoomPoint _scroll;
	guest::RoomPoint _offset;

	void Measure(const snesport::Machine &machine);
	// a streamed background's block word, or the tilemap word of one in VRAM
	std::uint16_t Word(const snesport::Machine &machine, Cell cell) const;
	int Period(const snesport::Machine &machine, bool columns, bool before) const;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_BACKDROP_H

#ifndef SCHMIDT_WIDESCREEN_HIDDEN_FILL_H
#define SCHMIDT_WIDESCREEN_HIDDEN_FILL_H

#include "game/level_tile.h"
#include "widescreen/room_matte.h"
#include "widescreen/room_reach.h"
#include "widescreen/room_rock.h"

#include <snesport/machine.h>

#include <cstddef>
#include <cstdint>
#include <memory>
#include <optional>
#include <vector>

namespace schmidt {
// The made-up wall in hidden places (plan 0015): the room's own rock, grown outwards from the shown
// part a block at a time. Each block is copied from the place in the room whose neighbours match those
// already there best (RoomRock tells which blocks may be), so courses, plates and bricks go on as the
// room lays them. Beside the room's black rock, and in rooms black inside, it goes on black. What
// really lies in a hidden place is never told: only solid rock is copied, wherever it comes from.
class HiddenFill final {
  public:
	// once per emulated frame before it runs, after the reach: reads the room when it is new, and grows
	// the wall where the shown part has changed; wall already there stays
	void Follow(const snesport::Machine &machine, const RoomMatte &matte, const RoomReach &reach);

	// the layer 1 tilemap word at a hidden point, in front of the other layers and of the room's
	// sprites; none where the place is plain black
	std::optional<std::uint16_t> Tile(const snesport::Machine &machine, guest::RoomPoint point) const;
	// whether the block at a hidden point is plain black, to be covered after the frame
	bool IsBlack(guest::RoomPoint point) const;
	// whether the block there is the room's own; a blank one under the console's HUD is not
	bool Shows(guest::RoomPoint point) const;
	// the room's line the shown blocks end above
	int LowestShown() const {
		return _lowestShown;
	}

  private:
	// what a cell of the grid holds: a block shown, a block of the wall, or nothing yet
	struct Cell final {
		// a level data word, or kNothing
		int Block = kNothing;
		Ground Kind = Ground::Rock;
		bool Shown = false;
		// a block of the wall: where in the room it was copied from
		BlockPlace Source;
		// the block of the shown rock the wall there grows from, or kNothing
		int Home = kNothing;
	};
	static constexpr int kNothing = -1;
	// blocks of the grid around the room, more than a view can show past it
	static constexpr int kBeyond = 16;

	std::unique_ptr<RoomRock> _rock;
	// the scroll table and the reach the wall was grown for
	std::vector<std::uint8_t> _scrolls;
	std::uint32_t _reachVersion = 0;
	// the room and kBeyond around it, by rows
	std::vector<Cell> _cells;
	// how often each block of the room was copied
	std::vector<int> _copies;
	int _lowestShown = 0;

	int Columns() const {
		return _rock->Width() + (2 * kBeyond);
	}
	int Rows() const {
		return _rock->Height() + (2 * kBeyond);
	}
	bool OnGrid(BlockPlace place) const;
	std::size_t CellIndex(BlockPlace place) const;
	// the cell of a room point, the nearest one for a point past the grid
	const Cell &CellAt(guest::RoomPoint point) const;

	void Grow(const snesport::Machine &machine, const RoomMatte &matte, const RoomReach &reach);
	// whether the wall is black throughout: the room is black inside and what is shown ends in black
	bool GoesOnBlack() const;
	// takes the shown blocks into the grid and drops the wall beside what is newly shown
	void TakeShown(const snesport::Machine &machine, const RoomMatte &matte, const RoomReach &reach);
	// what the filled cells beside an empty one say it should be
	struct Vote final {
		int Rock = 0;
		int Black = 0;
		// a cell beside is filled at all, if only with a door
		bool Beside = false;
		int Home = kNothing;
	};
	Vote AskNeighbours(BlockPlace place) const;
	// tells the wall's first cells to be rock or black, in stretches rather than one by one
	void EvenKinds(const std::vector<BlockPlace> &first);
	// the empty cells near what is shown, nearest first, each told to be rock or black
	std::vector<BlockPlace> PlanCells(bool allBlack);
	void SmoothKinds(const std::vector<BlockPlace> &order);
	void PlaceRock(BlockPlace place);
	std::vector<BlockPlace> Candidates(BlockPlace place) const;
	int Score(BlockPlace place, BlockPlace source, bool atEdge) const;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_HIDDEN_FILL_H

#ifndef SCHMIDT_MODS_WIDE_ROOM_LAYOUT_H
#define SCHMIDT_MODS_WIDE_ROOM_LAYOUT_H

#include "game/guest_ram.h"
#include "game/room_catalog.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <map>
#include <optional>
#include <vector>

namespace schmidt {
// Where a room's screens go when some are widened (plan 0014's sections). A widened screen becomes
// two screens of data on its row: its inserts repeat columns, and the blocks past its right wall,
// when it gains less than a screen, repeat that wall and are kept out of the camera. The screens right
// of it on its row move one screen right. Every row is as wide as the widest; a row that widens fewer screens
// ends in filler repeating its right wall, red in every scroll table so it is never shown. The map
// from a room position to its widened one therefore depends on the screen row.
class WideRoomLayout final {
  public:
	// copies of one column of a screen, right after it
	struct Insert final {
		int Column = 0;
		int Copies = 0;
	};
	// a position, in blocks or pixels
	struct Point final {
		int X = 0;
		int Y = 0;
	};
	// a screen column and row of the original room
	struct Screen final {
		int Column = 0;
		int Row = 0;

		auto operator<=>(const Screen &) const = default;
	};

	WideRoomLayout(const Room &room, std::map<Screen, std::vector<Insert>> widened)
		: _width(room.Width), _height(room.Height), _widened(std::move(widened)) {
		for (int row = 0; row < _height; row++) {
			int next = 0;
			int blocks = 0;
			for (int column = 0; column < _width; column++) {
				_start.push_back(next);
				next += Widened(column, row) ? 2 : 1;
				blocks += guest::kScreenBlocks + Added(column, row);
			}
			_rowWidths.push_back(next);
			_contentBlocks.push_back(blocks);
		}
		_newWidth = std::ranges::max(_rowWidths);
	}

	int Width() const {
		return _width;
	}
	int Height() const {
		return _height;
	}
	int NewWidth() const {
		return _newWidth;
	}
	// whether a row ends in filler
	bool Filled() const {
		return std::ranges::any_of(_rowWidths, [this](int width) {
			return width < _newWidth;
		});
	}
	bool Widened(int column, int row) const {
		return _widened.contains(Screen{.Column = column, .Row = row});
	}
	int NewColumn(int column, int row) const {
		return _start.at(Index(column, row));
	}
	// the blocks a widened screen gains
	int Added(int column, int row) const {
		int added = 0;
		for (Insert insert : Inserts(column, row)) {
			added += insert.Copies;
		}
		return added;
	}
	// a row's width in blocks, without the blocks past its right wall
	int ContentBlocks(int row) const {
		return _contentBlocks.at(static_cast<std::size_t>(Row(row)));
	}
	// the pixel x just past a screen's right wall: a widened screen's ends its added blocks in
	int RightWall(int column, int row) const {
		return (((NewColumn(column, row) + 1) * guest::kScreenBlocks) + Added(column, row)) * guest::kBlockPixels;
	}
	// A camera x on a row kept from showing the blocks past a widened screen's right wall, when its view's
	// right edge would end among them.
	int CameraX(int x, int row) const {
		row = Row(row);
		for (int column = 0; column < _width; column++) {
			int wall = RightWall(column, row);
			int slotEnd = (NewColumn(column, row) + 2) * guest::kScreenPixels;
			if (Widened(column, row) && wall < slotEnd && x + guest::kScreenPixels > wall && x + guest::kScreenPixels <= slotEnd) {
				return wall - guest::kScreenPixels;
			}
		}
		return x;
	}

	// the room's width in pixels, its widest row's, when every row is narrower than its screens
	std::optional<int> Edge() const {
		int widest = std::ranges::max(_contentBlocks);
		return widest < _newWidth * guest::kScreenBlocks ? std::optional<int>(widest * guest::kBlockPixels) : std::nullopt;
	}

	// a block position's widened x
	int BlockX(Point block) const {
		int row = Row(block.Y / guest::kScreenBlocks);
		int column = std::clamp(block.X / guest::kScreenBlocks, 0, _width - 1);
		int local = block.X - column * guest::kScreenBlocks;
		int moved = local;
		for (Insert insert : Inserts(column, row)) {
			if (local > insert.Column) {
				moved += insert.Copies;
			}
		}
		return NewColumn(column, row) * guest::kScreenBlocks + moved;
	}

	// a pixel position's widened x
	int PixelX(Point pixel) const {
		if (pixel.X < 0) {
			return pixel.X;
		}
		return (BlockX({.X = pixel.X / guest::kBlockPixels, .Y = std::max(pixel.Y, 0) / guest::kBlockPixels}) * guest::kBlockPixels) +
			   (pixel.X % guest::kBlockPixels);
	}

	// the original block x a widened block's data comes from
	int SourceBlockX(Point block) const {
		int x = block.X;
		int row = Row(block.Y / guest::kScreenBlocks);
		int column = _width - 1;
		while (NewColumn(column, row) * guest::kScreenBlocks > x) {
			column--;
		}
		int local = x - NewColumn(column, row) * guest::kScreenBlocks;
		for (Insert insert : Inserts(column, row)) {
			if (local <= insert.Column) {
				break;
			}
			if (local <= insert.Column + insert.Copies) {
				return column * guest::kScreenBlocks + insert.Column;
			}
			local -= insert.Copies;
		}
		return column * guest::kScreenBlocks + std::min(local, guest::kScreenBlocks - 1);
	}

	// the original screen column of a widened room's column on a row; the map keeps the original size
	int MapColumn(int column, int row) const {
		row = Row(row);
		for (int original = _width - 1; original >= 0; original--) {
			if (NewColumn(original, row) <= column) {
				return original;
			}
		}
		return 0;
	}

	// the new scroll indices of an original one: two for a widened screen
	std::vector<int> ScreenIndices(int index) const {
		int row = index / _width;
		int column = index % _width;
		int first = row * _newWidth + NewColumn(column, row);
		return Widened(column, row) ? std::vector<int>{first, first + 1} : std::vector<int>{first};
	}

  private:
	int _width;
	int _height;
	std::map<Screen, std::vector<Insert>> _widened;
	// each screen's new column, by index
	std::vector<int> _start;
	std::vector<int> _rowWidths;
	std::vector<int> _contentBlocks;
	int _newWidth = 0;

	int Row(int row) const {
		return std::clamp(row, 0, _height - 1);
	}
	std::size_t Index(int column, int row) const {
		return static_cast<std::size_t>((Row(row) * _width) + std::clamp(column, 0, _width - 1));
	}
	const std::vector<Insert> &Inserts(int column, int row) const {
		static const std::vector<Insert> kNone;
		auto found = _widened.find(Screen{.Column = column, .Row = Row(row)});
		return found == _widened.end() ? kNone : found->second;
	}
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_LAYOUT_H

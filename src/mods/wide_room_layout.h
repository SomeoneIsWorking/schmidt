#ifndef SCHMIDT_MODS_WIDE_ROOM_LAYOUT_H
#define SCHMIDT_MODS_WIDE_ROOM_LAYOUT_H

#include "game/guest_ram.h"
#include "game/room_catalog.h"

#include <algorithm>
#include <cstdint>
#include <optional>
#include <vector>

namespace schmidt {
// Where a room's screen columns go when some are widened. A widened screen becomes two screens of
// data: its inserts repeat columns, the blocks past its right wall, when it gains less than a
// screen, repeat that wall and are never shown. Columns right of it move one screen right.
class WideRoomLayout final {
  public:
	// copies of one column of a screen, right after it
	struct Insert final {
		int Column = 0;
		int Copies = 0;
	};

	WideRoomLayout(const Room &room, std::vector<bool> widened, std::vector<std::vector<Insert>> inserts)
		: _width(room.Width), _height(room.Height), _widened(std::move(widened)), _inserts(std::move(inserts)) {
		int next = 0;
		for (std::size_t column = 0; column < _widened.size(); column++) {
			_start.push_back(next);
			next += _widened[column] ? 2 : 1;
			_contentBlocks += guest::kScreenBlocks + (_widened[column] ? Added(static_cast<int>(column)) : 0);
		}
		_newWidth = next;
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
	bool Widened(int column) const {
		return _widened.at(static_cast<std::size_t>(column));
	}
	int NewColumn(int column) const {
		return _start.at(static_cast<std::size_t>(column));
	}
	// the blocks a widened screen gains
	int Added(int column) const {
		int added = 0;
		for (Insert insert : Inserts(column)) {
			added += insert.Copies;
		}
		return added;
	}
	// the room's width in blocks, without the blocks past a right wall
	int ContentBlocks() const {
		return _contentBlocks;
	}
	bool Padded() const {
		return _contentBlocks < _newWidth * guest::kScreenBlocks;
	}
	// the room's width in pixels when it is narrower than its screens
	std::optional<int> Edge() const {
		return Padded() ? std::optional<int>(_contentBlocks * guest::kBlockPixels) : std::nullopt;
	}

	int BlockX(int x) const {
		int column = std::clamp(x / guest::kScreenBlocks, 0, _width - 1);
		int local = x - column * guest::kScreenBlocks;
		int moved = local;
		if (Widened(column)) {
			for (Insert insert : Inserts(column)) {
				if (local > insert.Column) {
					moved += insert.Copies;
				}
			}
		}
		return NewColumn(column) * guest::kScreenBlocks + moved;
	}

	int PixelX(int x) const {
		if (x < 0) {
			return x;
		}
		return BlockX(x / guest::kBlockPixels) * guest::kBlockPixels + x % guest::kBlockPixels;
	}

	int SourceBlockX(int x) const {
		int column = _width - 1;
		while (NewColumn(column) * guest::kScreenBlocks > x) {
			column--;
		}
		int local = x - NewColumn(column) * guest::kScreenBlocks;
		if (Widened(column)) {
			for (Insert insert : Inserts(column)) {
				if (local <= insert.Column) {
					break;
				}
				if (local <= insert.Column + insert.Copies) {
					return column * guest::kScreenBlocks + insert.Column;
				}
				local -= insert.Copies;
			}
			local = std::min(local, guest::kScreenBlocks - 1);
		}
		return column * guest::kScreenBlocks + local;
	}

	// the original screen column of each new one
	// the original screen column of a widened room's column; the map keeps the original size
	int MapColumn(int column) const {
		for (int original = 0; original < _width; original++) {
			column -= Widened(original) ? 2 : 1;
			if (column < 0) {
				return original;
			}
		}
		return _width - 1;
	}

	// the new scroll indices of an original one: two for a widened screen
	std::vector<int> ScreenIndices(int index) const {
		int row = index / _width;
		int column = index % _width;
		int first = row * _newWidth + NewColumn(column);
		return Widened(column) ? std::vector<int>{first, first + 1} : std::vector<int>{first};
	}

  private:
	int _width;
	int _height;
	std::vector<bool> _widened;
	std::vector<std::vector<Insert>> _inserts;
	std::vector<int> _start;
	int _newWidth = 0;
	int _contentBlocks = 0;

	const std::vector<Insert> &Inserts(int column) const {
		return _inserts.at(static_cast<std::size_t>(column));
	}
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_LAYOUT_H

#include "widescreen/room_backdrop.h"

#include "game/guest_ram.h"
#include "widescreen/view_width.h"

#include <snesport/background_tile.h>

#include <algorithm>
#include <cstdlib>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::kBlockPixels;
using guest::kScreenPixels;
using guest::RoomPoint;
using snesport::kTileSize;

// Layer2ScrollX/Y: 0 moves with the room, 1 stands still, else the share of 256 in the upper seven
// bits; the horizontal byte's bit 0 is also what keeps the background whole in VRAM
inline constexpr std::uint8_t kWithRoom = 0;
inline constexpr std::uint8_t kStandsStill = 1;
inline constexpr std::uint8_t kShare = 0xFE;
inline constexpr std::uint8_t kInVram = 0x01;
// BGnSC: the map's address in 1K-word steps, and whether it is two screens wide or high
inline constexpr std::uint8_t kMapWide = 0x01;
inline constexpr std::uint8_t kMapHigh = 0x02;
inline constexpr unsigned kMapAddress = 0x7C;
inline constexpr unsigned kMapAddressShift = 8;
inline constexpr int kMapTiles = 32;
inline constexpr std::uint32_t kMapWords = 0x400;
// a pattern is told by this much of the edge repeating, in pixels
inline constexpr int kEdgePixels = 32;
// a line scrolled this far from the rest is driven by HDMA (the scrolling sky and ocean), whose
// positions are not the room's; waves and shakes move less
inline constexpr int kDrivenScroll = 16;
// the scrolling sky's map in the ROM: screens of 32 by 32 tiles, all in one bank, the land's and the
// ocean's own choice of them
inline constexpr std::uint32_t kSkyBank = 0x8A0000;
inline constexpr int kLandSkyScreens = 5;
inline constexpr int kOceanSkyScreens = 6;

int Signed(const snesport::Machine &machine, std::uint32_t address) {
	return static_cast<std::int16_t>(machine.PeekWord(address));
}

int FloorDiv(int value, int by) {
	return value >= 0 ? value / by : -((by - 1 - value) / by);
}

int FloorMod(int value, int by) {
	return value - (FloorDiv(value, by) * by);
}

// the difference between two scrolls, which count modulo the tilemap's largest size
int ScrollDistance(int a, int b) {
	int distance = FloorMod(a - b, guest::kScrollPeriod);
	return std::min(distance, guest::kScrollPeriod - distance);
}

int Scrolled(std::uint8_t scroll, int camera) {
	if (scroll == kWithRoom) {
		return camera;
	}
	return scroll == kStandsStill ? 0 : (camera * (scroll & kShare)) / 256;
}

// the camera along an axis, and how far the view has moved its picture
struct Look final {
	int Position = 0;
	int Moved = 0;
};

// How much less a background moves than the room when the view does. The view's camera is the game's less
// what the picture was moved by; the background's places for both are rounded alike.
int Behind(std::uint8_t scroll, Look look) {
	if (scroll == kWithRoom) {
		return 0;
	}
	int share = scroll == kStandsStill ? 0 : scroll & kShare;
	return look.Moved + FloorDiv((look.Position - look.Moved) * share, 256) - FloorDiv(look.Position * share, 256);
}

struct Source final {
	int Cell = 0;
	bool Mirrored = false;
};

Source SourceOf(const RoomBackdrop::Axis &axis, int cell) {
	int length = axis.End - axis.First;
	if (axis.Whole || (cell >= axis.First && cell < axis.End) || length <= 0) {
		return {.Cell = cell};
	}
	bool before = cell < axis.First;
	int period = before ? axis.PeriodBefore : axis.PeriodAfter;
	if (period > 0) {
		return {.Cell = before ? axis.First + FloorMod(cell - axis.First, period) : axis.End - 1 - FloorMod(axis.End - 1 - cell, period)};
	}
	int folded = FloorMod(cell - axis.First, 2 * length);
	bool mirrored = folded >= length;
	return {.Cell = axis.First + (mirrored ? (2 * length) - 1 - folded : folded), .Mirrored = mirrored};
}
} // namespace

void RoomBackdrop::Follow(const snesport::Machine &machine) {
	_scroll = {.X = Signed(machine, label::DP_BG2XScroll), .Y = Signed(machine, label::DP_BG2YScroll)};
	std::uint8_t scrollX = machine.Peek(label::Layer2ScrollX);
	std::uint8_t scrollY = machine.Peek(label::Layer2ScrollY);
	_streamed = (scrollX & kInVram) == 0;
	_cellPixels = _streamed ? kBlockPixels : kTileSize;
	// a still background's place is read off the scroll, to the nearest tile: a shake moves it by less
	auto still = [](int scroll) {
		return FloorDiv(scroll + (kTileSize / 2), kTileSize) * kTileSize;
	};
	_origin.X = scrollX == kStandsStill ? still(_scroll.X) : Signed(machine, label::BG2XOffset);
	// streamed rows stay where the room put them
	_origin.Y = scrollY == kStandsStill && !_streamed ? still(_scroll.Y) : Signed(machine, label::BG2YOffset);
	std::uint32_t room = (std::uint32_t{machine.PeekWord(label::RoomPointer)} << 16U) | machine.PeekWord(label::RoomStatePointer);
	if (room != _measured || guest::DoorStepOf(machine) != guest::DoorStep::None) {
		_measured = room;
		Measure(machine);
	}
}

RoomPoint RoomBackdrop::FollowView(const snesport::Machine &machine, RoomPoint moved) {
	// a layer the boss's body is drawn on belongs to the room, not behind it
	bool body =
		machine.PeekWord(label::BossID) != 0 || (!_streamed && _columns.Fixed && _rows.Fixed && !SkyTile(machine, {.X = 0, .Y = 0}));
	guest::Camera camera = guest::DrawnCamera(machine);
	_offset = {};
	if (!body) {
		_offset.X = Behind(machine.Peek(label::Layer2ScrollX), {.Position = camera.X, .Moved = moved.X});
		_offset.Y = Behind(machine.Peek(label::Layer2ScrollY), {.Position = camera.Y, .Moved = moved.Y});
	}
	return _offset;
}

void RoomBackdrop::Measure(const snesport::Machine &machine) {
	std::uint8_t map = machine.Peek(label::DP_BG2TilemapAddrSize);
	// the console's picture along an axis, in pixels, and what it looks at
	struct Extent final {
		int First = 0;
		int End = 0;
		int RoomScreens = 0;
		bool TwoMapScreens = false;
	};
	auto axis = [&](std::uint8_t scroll, const Extent &extent) {
		Axis measured{.Whole = scroll == kWithRoom, .Fixed = scroll == kStandsStill};
		int end = Scrolled(scroll, std::max(extent.RoomScreens - 1, 0) * kScreenPixels) + extent.End;
		int mapPixels = extent.TwoMapScreens ? 2 * kScreenPixels : kScreenPixels;
		measured.First = (extent.First + _cellPixels - 1) / _cellPixels;
		measured.End = end / _cellPixels;
		// scrolled past its own map on the console too
		if (!_streamed && end - extent.First > mapPixels) {
			measured.Whole = true;
		}
		return measured;
	};
	_columns = axis(machine.Peek(label::Layer2ScrollX), {.First = 0,
														 .End = kNativeColumns,
														 .RoomScreens = machine.PeekWord(label::RoomWidthScrolls),
														 .TwoMapScreens = (map & kMapWide) != 0});
	_rows = axis(machine.Peek(label::Layer2ScrollY), {.First = guest::kHudLines,
													  .End = kVisibleLines,
													  .RoomScreens = machine.PeekWord(label::RoomHeightScrolls),
													  .TwoMapScreens = (map & kMapHigh) != 0});
	// one that stands still both ways in VRAM is a boss's: the enemy draws its body on the layer
	if (!_streamed && _columns.Fixed && _rows.Fixed) {
		_columns.Whole = true;
		_rows.Whole = true;
	}
	if (!_columns.Whole) {
		_columns.PeriodBefore = Period(machine, true, true);
		_columns.PeriodAfter = Period(machine, true, false);
	}
	if (!_rows.Whole) {
		_rows.PeriodBefore = Period(machine, false, true);
		_rows.PeriodAfter = Period(machine, false, false);
	}
}

// the shortest shift along the axis that lays the background's edge on itself, 0 for none
int RoomBackdrop::Period(const snesport::Machine &machine, bool columns, bool before) const {
	const Axis &along = columns ? _columns : _rows;
	const Axis &across = columns ? _rows : _columns;
	int edge = kEdgePixels / _cellPixels;
	int acrossEnd = across.Whole ? (columns ? machine.PeekWord(label::RoomHeightBlocks) : machine.PeekWord(label::RoomWidthBlocks)) *
									   kBlockPixels / _cellPixels
								 : across.End;
	auto word = [&](int cell, int other) {
		return Word(machine, columns ? Cell{.X = cell, .Y = other} : Cell{.X = other, .Y = cell});
	};
	for (int period = 1; period <= along.End - along.First - edge; period++) {
		bool same = true;
		for (int step = 0; step < edge && same; step++) {
			int cell = before ? along.First + step : along.End - 1 - step;
			for (int other = across.First; other < acrossEnd && same; other++) {
				same = word(cell, other) == word(before ? cell + period : cell - period, other);
			}
		}
		if (same) {
			return period;
		}
	}
	return 0;
}

std::uint16_t RoomBackdrop::Word(const snesport::Machine &machine, Cell cell) const {
	if (_streamed) {
		int width = machine.PeekWord(label::RoomWidthBlocks);
		if (cell.X < 0 || cell.Y < 0 || cell.X >= width || cell.Y >= machine.PeekWord(label::RoomHeightBlocks)) {
			return 0;
		}
		return machine.PeekWord(label::CustomBackground + (static_cast<std::uint32_t>((cell.Y * width) + cell.X) * 2));
	}
	std::uint8_t map = machine.Peek(label::DP_BG2TilemapAddrSize);
	int wide = (map & kMapWide) != 0 ? 2 : 1;
	int high = (map & kMapHigh) != 0 ? 2 : 1;
	int x = FloorMod(cell.X + FloorDiv(_origin.X, kTileSize), kMapTiles * wide);
	int y = FloorMod(cell.Y + FloorDiv(_origin.Y, kTileSize), kMapTiles * high);
	auto screen = static_cast<std::uint32_t>((x / kMapTiles) + (y / kMapTiles * wide));
	std::uint32_t address = ((map & kMapAddress) << kMapAddressShift) + (screen * kMapWords) +
							static_cast<std::uint32_t>((y % kMapTiles * kMapTiles) + (x % kMapTiles));
	return machine.Vram()[address % snesport::kVramWords];
}

std::uint16_t RoomBackdrop::At(const snesport::Machine &machine, RoomPoint point, bool gameLine) const {
	Source column = SourceOf(_columns, FloorDiv(point.X, _cellPixels));
	int row = FloorDiv(point.Y, _cellPixels);
	Source line = gameLine ? Source{.Cell = row} : SourceOf(_rows, row);
	int inX = FloorMod(point.X, _cellPixels);
	int inY = FloorMod(point.Y, _cellPixels);
	RoomPoint from{.X = (column.Cell * _cellPixels) + (column.Mirrored ? _cellPixels - 1 - inX : inX),
				   .Y = (line.Cell * _cellPixels) + (line.Mirrored ? _cellPixels - 1 - inY : inY)};
	std::uint16_t word = 0;
	if (_streamed) {
		int width = machine.PeekWord(label::RoomWidthBlocks) * kBlockPixels;
		int height = machine.PeekWord(label::RoomHeightBlocks) * kBlockPixels;
		// a game line's row is one the console streams, inside the room
		from.X = std::clamp(from.X, 0, width - 1);
		from.Y = std::clamp(from.Y, 0, height - 1);
		word = guest::LevelTile(machine, label::CustomBackground, from);
	} else {
		word = Word(machine, {.X = column.Cell, .Y = line.Cell});
	}
	if (column.Mirrored) {
		word ^= snesport::kTileFlipX;
	}
	if (line.Mirrored) {
		word ^= snesport::kTileFlipY;
	}
	return word;
}

std::optional<std::uint16_t> RoomBackdrop::SkyTile(const snesport::Machine &machine, RoomPoint point) {
	auto code = machine.PeekWord(label::RoomMainASMPointer);
	auto runs = [code](std::uint32_t address) {
		return code == (address & 0xFFFFU);
	};
	bool land = runs(label::MainASM_ScrollingSkyLand) || runs(label::MainASM_ScrollingSkyLand_ZebesTimebombSet);
	if (!land && !runs(label::MainASM_ScrollingSkyOcean)) {
		return std::nullopt;
	}
	int row = std::clamp(FloorDiv(point.Y, kTileSize), 0, ((land ? kLandSkyScreens : kOceanSkyScreens) * kMapTiles) - 1);
	int column = FloorMod(FloorDiv(point.X, kTileSize), kMapTiles);
	std::uint32_t screens = land ? label::ScrollingSkyLand_ChunkPointers : label::ScrollingSkyOcean_ChunkPointesr;
	std::uint32_t screen = kSkyBank | machine.PeekWord(screens + (static_cast<std::uint32_t>(row / kMapTiles) * 2));
	return machine.PeekWord(screen + (static_cast<std::uint32_t>((row % kMapTiles * kMapTiles) + column) * 2));
}

int RoomBackdrop::Tile(const snesport::Machine &machine, const snesport::MarginPixel &asked) const {
	// where the game's own scroll would have it
	snesport::MarginPixel pixel = asked;
	pixel.ScreenX += _offset.X;
	pixel.Line += _offset.Y;
	bool gameLine = pixel.Line >= 1 && pixel.Line <= kVisibleLines;
	if (!_streamed && !gameLine) {
		// the game keeps only the sky's rows around the console's screen in VRAM
		std::optional<std::uint16_t> sky = SkyTile(machine, {.X = pixel.X, .Y = guest::UnwrapScroll(pixel.Y, _scroll.Y + pixel.Line)});
		if (sky) {
			return *sky;
		}
	}
	if (!_streamed && (ScrollDistance(pixel.X - pixel.ScreenX, _scroll.X) >= kDrivenScroll ||
					   ScrollDistance(pixel.Y - pixel.Line, _scroll.Y) >= kDrivenScroll)) {
		return snesport::kMarginTileFromVram;
	}
	RoomPoint position{.X = _columns.Fixed ? 0 : Signed(machine, label::Layer2XPosition),
					   .Y = _rows.Fixed && !_streamed ? 0 : Signed(machine, label::Layer2YPosition)};
	RoomPoint point{.X = guest::UnwrapScroll(pixel.X - _origin.X, position.X + pixel.ScreenX),
					.Y = guest::UnwrapScroll(pixel.Y - _origin.Y, position.Y + pixel.Line)};
	return At(machine, point, gameLine);
}

RoomPoint RoomBackdrop::PositionFor(const snesport::Machine &machine, RoomPoint camera) const {
	return {.X = Scrolled(machine.Peek(label::Layer2ScrollX), camera.X),
			.Y = _rows.Fixed && _streamed ? Signed(machine, label::Layer2YPosition)
										  : Scrolled(machine.Peek(label::Layer2ScrollY), camera.Y)};
}
} // namespace schmidt

#include "session/background_scan.h"

#include "game/guest_ram.h"
#include "widescreen/view_width.h"

#include <snesport/background_tile.h>

#include <algorithm>
#include <array>
#include <format>
#include <span>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::kScreenPixels;
using guest::RoomPoint;
using snesport::kTileSize;
// BG12NBA: BG1's tiles in the low nibble, BG2's in the high, in 4K-word steps
inline constexpr unsigned kCharBaseStep = 0x1000;
inline constexpr int kCameraStep = 32;
inline constexpr int kMargin = (kViewWidths.back() - kNativeColumns) / 2 / kTileSize * kTileSize;
inline constexpr int kExtra = (kViewHeights.back() - kPlayfieldLines) / 2;
// a channel this dark reads as black
inline constexpr std::uint32_t kBlackChannel = 0x10;

using TilePixels = std::array<std::uint32_t, static_cast<std::size_t>(kTileSize) * kTileSize>;
} // namespace

BackgroundScan::BackgroundScan(const snesport::Machine &machine, const RoomMatte &matte, const RoomBackdrop &backdrop)
	: _machine(machine), _matte(matte), _backdrop(backdrop) {
	unsigned bases = machine.Peek(label::DP_BGTilesAddr);
	_tiles1 = static_cast<std::uint16_t>((bases & 0xFU) * kCharBaseStep);
	_tiles2 = static_cast<std::uint16_t>((bases >> 4U) * kCharBaseStep);
}

bool BackgroundScan::Open(std::uint16_t word) {
	auto [entry, added] = _seen.try_emplace(word, false);
	if (added) {
		TilePixels pixels{};
		snesport::DrawTile4bpp(_machine.Vram(), _machine.Cgram(), _tiles1, word, pixels, kTileSize);
		entry->second = std::ranges::find(pixels, 0U) != pixels.end();
	}
	return entry->second;
}

bool BackgroundScan::Black(std::uint16_t word) {
	auto [entry, added] = _seen.try_emplace(0x10000U | word, false);
	if (added) {
		TilePixels pixels{};
		snesport::DrawTile4bpp(_machine.Vram(), _machine.Cgram(), _tiles2, word, pixels, kTileSize);
		std::uint32_t backdrop = snesport::ArgbFromBgr555(_machine.Cgram()[0]);
		entry->second = std::ranges::all_of(pixels, [&](std::uint32_t pixel) {
			std::uint32_t shown = pixel != 0 ? pixel : backdrop;
			return (shown & 0xFFU) < kBlackChannel && ((shown >> 8U) & 0xFFU) < kBlackChannel && ((shown >> 16U) & 0xFFU) < kBlackChannel;
		});
	}
	return entry->second;
}

void BackgroundScan::Look(RoomPoint camera, Count &margins, Count &lines, Count &console) {
	RoomPoint behind = _backdrop.PositionFor(_machine, camera);
	int cell = _backdrop.CellPixels();
	auto past = [cell](const RoomBackdrop::Axis &axis, int position) {
		return !axis.Whole && (position < axis.First * cell || position >= axis.End * cell);
	};
	for (int line = guest::kHudLines - kExtra; line < kVisibleLines + kExtra; line += kTileSize) {
		bool gameLine = line >= guest::kHudLines && line < kVisibleLines;
		for (int column = -kMargin; column < kNativeColumns + kMargin; column += kTileSize) {
			RoomPoint room{.X = camera.X + column, .Y = camera.Y + line};
			if (!_matte.Shows(_machine, room) || (!gameLine && _matte.BelowCamera(_machine, room)) ||
				!Open(guest::LevelTile(_machine, label::LevelData, room))) {
				continue;
			}
			RoomPoint point{.X = behind.X + column, .Y = behind.Y + line};
			bool gameColumn = column >= 0 && column < kNativeColumns;
			Count &count = !gameLine ? lines : (gameColumn ? console : margins);
			bool black = Black(_backdrop.At(_machine, point, gameLine));
			count.Open++;
			if (&count == &console) {
				count.PastBlack += black ? 1 : 0;
			} else if (past(_backdrop.Columns(), point.X) || (!gameLine && past(_backdrop.Rows(), point.Y))) {
				count.Past++;
				count.PastBlack += black ? 1 : 0;
			}
		}
	}
}

std::string BackgroundScan::Report() {
	int screensWide = _machine.PeekWord(label::RoomWidthScrolls);
	int screensHigh = _machine.PeekWord(label::RoomHeightScrolls);
	Count margins;
	Count lines;
	Count console;
	for (int y = 0; y <= (screensHigh - 1) * kScreenPixels; y += kCameraStep) {
		for (int x = 0; x <= (screensWide - 1) * kScreenPixels; x += kCameraStep) {
			// the camera stands where the screen at its middle shows
			if (_matte.Shows(_machine, {.X = x + (kScreenPixels / 2), .Y = y + (kScreenPixels / 2)})) {
				Look({.X = x, .Y = y}, margins, lines, console);
			}
		}
	}
	auto axis = [](const RoomBackdrop::Axis &measured) {
		return measured.Whole ? std::string("whole")
							  : std::format("{}{}-{} period {}/{}", measured.Fixed ? "fixed " : "", measured.First, measured.End,
											measured.PeriodBefore, measured.PeriodAfter);
	};
	return std::format(
		"background ${:04X} {} scroll {:02X} {:02X} columns {} rows {}; margins open {} past {} black {}; lines open {} past {} black {}; "
		"console open {} black {}",
		_machine.PeekWord(label::RoomPointer), _backdrop.Streamed() ? "streamed" : "vram", _machine.Peek(label::Layer2ScrollX),
		_machine.Peek(label::Layer2ScrollY), axis(_backdrop.Columns()), axis(_backdrop.Rows()), margins.Open, margins.Past,
		margins.PastBlack, lines.Open, lines.Past, lines.PastBlack, console.Open, console.PastBlack);
}
} // namespace schmidt

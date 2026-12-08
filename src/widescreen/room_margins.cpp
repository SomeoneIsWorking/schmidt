#include "widescreen/room_margins.h"

#include "game/guest_ram.h"
#include "game/level_tile.h"
#include "widescreen/view_width.h"

#include <algorithm>
#include <cmath>
#include <cstdint>

namespace schmidt {
namespace {
inline constexpr int kLayer1 = 0;
inline constexpr int kLayer2 = 1;
inline constexpr int kLayer3 = 2;
// BG3's status bar and minimap: the first rows of its $5800 page, one per 8 HUD lines; the rest of
// the map is liquid, fog and overlays
inline constexpr std::uint16_t kHudFirst = 0x5800;
inline constexpr std::uint16_t kHudEnd = kHudFirst + ((guest::kHudLines / 8) * 32);
// gameplay's BG3SC while a message box is up (`$85:8175`): one 32x32 map holding the box
inline constexpr std::uint8_t kMessageBoxMap = 0x58;
// LakeSnes's frame: SNES line 1 at row 16, each line and low-resolution column doubled
inline constexpr int kFirstRow = 16;
inline constexpr int kFirstLine = 1;
// a low-resolution pixel of the wide frame: its visible line and column
struct FramePixel final {
	int Line = 0;
	int Column = 0;
};
// the hardware tilemap repeats every 1024 pixels at most
inline constexpr int kScrollPeriod = 1024;

// the value congruent to scrolled modulo the scroll period that lies nearest the camera's guess
int Unwrap(int scrolled, int guess) {
	return scrolled + kScrollPeriod * static_cast<int>(std::lround(static_cast<double>(guess - scrolled) / kScrollPeriod));
}

using guest::RoomPoint;

// Where a layer's margin pixel lies in the room. The line was drawn with the hardware scroll,
// which is the layer position plus the BG offset; the camera variables may already hold the next
// frame's position, so they only pick which repeat of the tilemap the pixel is in.
RoomPoint Locate(const snesport::Machine &machine, const snesport::MarginPixel &pixel, std::uint32_t xPosition, std::uint32_t yPosition,
				 std::uint32_t xOffset, std::uint32_t yOffset) {
	int x = pixel.X - static_cast<std::int16_t>(machine.PeekWord(xOffset));
	int y = pixel.Y - static_cast<std::int16_t>(machine.PeekWord(yOffset));
	return {Unwrap(x, static_cast<std::int16_t>(machine.PeekWord(xPosition)) + pixel.ScreenX),
			Unwrap(y, static_cast<std::int16_t>(machine.PeekWord(yPosition)) + pixel.Line)};
}

} // namespace

RoomMargins::RoomMargins(const snesport::Machine &machine, const RoomMatte &matte) : _machine(machine), _matte(matte) {
}

void RoomMargins::Follow() {
	auto signedWord = [&](std::uint32_t address) {
		return static_cast<int>(static_cast<std::int16_t>(_machine.PeekWord(address)));
	};
	_cameraX = static_cast<std::int16_t>(signedWord(guest::label::DP_BG1XScroll) - signedWord(guest::label::BG1XOffset));
	_cameraY = static_cast<std::int16_t>(signedWord(guest::label::DP_BG1YScroll) - signedWord(guest::label::BG1YOffset));
}

int RoomMargins::Tile(const snesport::MarginPixel &pixel) const {
	if (!guest::ShowsRoom(_machine)) {
		return snesport::kMarginTransparent;
	}
	// the matte: layer 1's position on this column decides whether the camera may show it, for every layer
	RoomPoint column{_cameraX + pixel.ScreenX, _cameraY + pixel.Line};
	if (!_matte.Shows(_machine, column.X, column.Y)) {
		return snesport::kMarginTransparent;
	}
	if (pixel.Layer == kLayer1) {
		RoomPoint layer1 = Locate(_machine, pixel, guest::label::Layer1XPosition, guest::label::Layer1YPosition, guest::label::BG1XOffset,
								  guest::label::BG1YOffset);
		return _matte.Inside(_machine, layer1.X, layer1.Y) ? guest::LevelTile(_machine, guest::label::LevelData, layer1)
														   : snesport::kMarginTransparent;
	}
	if (pixel.Layer == kLayer2) {
		if ((_machine.Peek(guest::label::Layer2ScrollX) & 1) != 0) {
			return snesport::kMarginTileFromVram;
		}
		RoomPoint layer2 = Locate(_machine, pixel, guest::label::Layer2XPosition, guest::label::Layer2YPosition, guest::label::BG2XOffset,
								  guest::label::BG2YOffset);
		return _matte.Inside(_machine, layer2.X, layer2.Y) ? guest::LevelTile(_machine, guest::label::CustomBackground, layer2)
														   : snesport::kMarginTransparent;
	}
	if (pixel.Layer == kLayer3 && ((pixel.TilemapAddress >= kHudFirst && pixel.TilemapAddress < kHudEnd) ||
								   _machine.Peek(guest::label::DP_GameplayBG3TilemapAddrSize) == kMessageBoxMap)) {
		return snesport::kMarginTransparent;
	}
	return snesport::kMarginTileFromVram;
}

void RoomMargins::Fade(std::span<std::uint8_t> xrgb) const {
	int margin = _machine.MarginWidth();
	if (margin == 0 || !guest::ShowsRoom(_machine) || guest::DoorStepOf(_machine) != guest::DoorStep::None) {
		return;
	}
	int left = margin + _machine.MarginShift();
	int columns = guest::kScreenPixels + (2 * margin);
	auto rowBytes = static_cast<std::size_t>(snesport::WideFrameWidth(margin)) * 4;
	int first = guest::DrawsHudSplit(_machine) ? guest::kHudLines : 0;
	auto darken = [&](FramePixel pixel, int opacity) {
		for (int half = 0; half < 2; half++) {
			std::size_t at = (static_cast<std::size_t>(kFirstRow + (2 * pixel.Line) + half) * rowBytes) +
							 (static_cast<std::size_t>(2 * pixel.Column) * 4);
			for (std::size_t byte = at; byte < at + 8; byte++) {
				if (byte % 4 != 3) {
					xrgb[byte] = static_cast<std::uint8_t>(xrgb[byte] * opacity / RoomMatte::kOpaque);
				}
			}
		}
	};
	for (int line = first; line < kVisibleLines; line++) {
		int y = _cameraY + line + kFirstLine;
		auto opacityAt = [&](int screenX) {
			return _matte.Opacity(_cameraX + screenX, y);
		};
		// the game's columns darken only beside a matte margin, as its own edge would cut there
		bool leftMatte = left > 0 && opacityAt(-1) == 0;
		bool rightMatte = left < columns - guest::kScreenPixels && opacityAt(guest::kScreenPixels) == 0;
		for (int column = 0; column < columns; column++) {
			int screenX = column - left;
			int opacity = RoomMatte::kOpaque;
			if (screenX < 0 || screenX >= guest::kScreenPixels) {
				opacity = opacityAt(screenX);
			} else if (leftMatte && screenX < RoomMatte::kFadePixels) {
				opacity = ((2 * screenX) + 1) * RoomMatte::kOpaque / (2 * RoomMatte::kFadePixels);
			} else if (rightMatte && guest::kScreenPixels - 1 - screenX < RoomMatte::kFadePixels) {
				opacity = ((2 * (guest::kScreenPixels - 1 - screenX)) + 1) * RoomMatte::kOpaque / (2 * RoomMatte::kFadePixels);
			}
			if (opacity < RoomMatte::kOpaque) {
				darken({.Line = line, .Column = column}, opacity);
			}
		}
	}
}
} // namespace schmidt

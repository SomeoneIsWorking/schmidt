#include "widescreen/room_margins.h"

#include "game/guest_ram.h"
#include "game/level_tile.h"
#include "widescreen/view_width.h"

#include <algorithm>
#include <cstdint>
#include <optional>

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
// the PPU draws screen line y with the scroll of line y + 1
inline constexpr int kFirstLine = 1;

// FX_Type of the liquids, whose picture on BG3 starts at their surface
inline constexpr std::uint16_t kLava = 2;
inline constexpr std::uint16_t kAcid = 4;
inline constexpr std::uint16_t kWater = 6;

using guest::RoomPoint;

// Where a layer's margin pixel lies in the room. The line was drawn with the hardware scroll,
// which is the layer position plus the BG offset; the camera variables may already hold the next
// frame's position, so they only pick which repeat of the tilemap the pixel is in.
RoomPoint Locate(const snesport::Machine &machine, const snesport::MarginPixel &pixel, std::uint32_t xPosition, std::uint32_t yPosition,
				 std::uint32_t xOffset, std::uint32_t yOffset) {
	int x = pixel.X - static_cast<std::int16_t>(machine.PeekWord(xOffset));
	int y = pixel.Y - static_cast<std::int16_t>(machine.PeekWord(yOffset));
	return {guest::UnwrapScroll(x, static_cast<std::int16_t>(machine.PeekWord(xPosition)) + pixel.ScreenX),
			guest::UnwrapScroll(y, static_cast<std::int16_t>(machine.PeekWord(yPosition)) + pixel.Line)};
}

} // namespace

RoomMargins::RoomMargins(const snesport::Machine &machine, const RoomMatte &matte, const RoomReach &reach)
	: _machine(machine), _matte(matte), _reach(reach) {
}

void RoomMargins::Follow() {
	guest::Camera camera = guest::DrawnCamera(_machine);
	_cameraX = camera.X;
	_cameraY = camera.Y;
	_backdrop.Follow(_machine);
	_wall.Follow(_machine, _matte, _reach);
}

int RoomMargins::Tile(const snesport::MarginPixel &pixel) const {
	if (!guest::ShowsRoom(_machine)) {
		return snesport::kMarginTransparent;
	}
	// a layer 2 pixel lies behind the wall
	RoomPoint place{.X = _cameraX + pixel.ScreenX, .Y = _cameraY + pixel.Line};
	bool hidden = Hidden(place, pixel.Line - kFirstLine);
	if (pixel.Layer <= kLayer2 && hidden) {
		std::optional<std::uint16_t> wall = pixel.Layer == kLayer1 ? _wall.Tile(_machine, place) : std::nullopt;
		return wall ? int{*wall} : snesport::kMarginTransparent;
	}
	if (pixel.Layer == kLayer1) {
		RoomPoint layer1 = Locate(_machine, pixel, guest::label::Layer1XPosition, guest::label::Layer1YPosition, guest::label::BG1XOffset,
								  guest::label::BG1YOffset);
		return _matte.Inside(_machine, layer1) ? guest::LevelTile(_machine, guest::label::LevelData, layer1) : snesport::kMarginTransparent;
	}
	if (pixel.Layer == kLayer2) {
		return _backdrop.Tile(_machine, pixel);
	}
	if (pixel.Layer == kLayer3 && ((pixel.TilemapAddress >= kHudFirst && pixel.TilemapAddress < kHudEnd) ||
								   _machine.Peek(guest::label::DP_GameplayBG3TilemapAddrSize) == kMessageBoxMap)) {
		return snesport::kMarginTransparent;
	}
	return pixel.Layer != kLayer3 || LiquidAt(place, hidden) ? snesport::kMarginTileFromVram : snesport::kMarginTransparent;
}

bool RoomMargins::LiquidAt(guest::RoomPoint point, bool hidden) const {
	std::uint16_t effect = _machine.PeekWord(guest::label::FX_Type);
	if (effect != kLava && effect != kAcid && effect != kWater) {
		return true;
	}
	auto surface =
		static_cast<std::int16_t>(_machine.PeekWord(effect == kWater ? guest::label::FX_YPosition : guest::label::FX_LavaAcidYPosition));
	return surface >= 0 && point.Y >= surface && (!hidden || surface < _wall.LowestShown());
}

bool RoomMargins::Hidden(guest::RoomPoint point, int line) const {
	return !_matte.Shows(_machine, point) || !_reach.Shows(point) || (line >= kVisibleLines && _matte.BelowCamera(_machine, point)) ||
		   (line < guest::kHudLines && _matte.UnderHud(_machine, point) && !_wall.Shows(point));
}

void RoomMargins::Cover(std::span<std::uint8_t> xrgb, const FrameGeometry &geometry, PictureLines shown) const {
	if ((geometry.Margin == 0 && geometry.Extra == 0) || !guest::ShowsRoom(_machine)) {
		return;
	}
	// the lines beside the game's strip hold no room, but its last one already draws the room
	bool strip = _machine.ExtraLinesAbove() == 0;
	int first = std::max(shown.First, guest::kHudLines - (strip ? 1 : _machine.ExtraLinesAbove()));
	int end = shown.First + shown.Count;
	// what the view shows left of the game's columns, and where it ends right of them
	int left = geometry.Margin + _machine.MarginShift();
	int right = guest::kScreenPixels + geometry.Margin - _machine.MarginShift();
	auto rowBytes = static_cast<std::size_t>(geometry.Width()) * 4;
	struct Span final {
		int From = 0;
		int To = 0;
	};
	auto cover = [&](int line, Span span) {
		auto bytes = static_cast<std::size_t>(2 * (span.To - span.From)) * 4;
		for (int half = 0; half < 2; half++) {
			std::size_t at =
				(static_cast<std::size_t>(geometry.RowOf(line) + half) * rowBytes) + (static_cast<std::size_t>(2 * (span.From + left)) * 4);
			std::ranges::fill(xrgb.subspan(at, bytes), std::uint8_t{0});
		}
	};
	for (int line = first; line < end; line++) {
		bool gameLine = (strip || line >= guest::kHudLines) && line < kVisibleLines;
		int y = _cameraY + line + kFirstLine;
		// a block at a time: hidden places end at block edges
		for (int column = -left; column < right;) {
			if (gameLine && column >= 0 && column < guest::kScreenPixels) {
				column = guest::kScreenPixels;
				continue;
			}
			int x = _cameraX + column;
			int block = guest::kBlockPixels - (((x % guest::kBlockPixels) + guest::kBlockPixels) % guest::kBlockPixels);
			int next = std::min(column + block, gameLine && column < 0 ? 0 : right);
			if (Hidden({.X = x, .Y = y}, line) && _wall.IsBlack({.X = x, .Y = y})) {
				cover(line, {.From = column, .To = next});
			}
			column = next;
		}
	}
}
} // namespace schmidt

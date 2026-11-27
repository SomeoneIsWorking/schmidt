#include "widescreen/room_margins.h"

#include "game/guest_ram.h"

#include <snesport/background_tile.h>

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
// the hardware tilemap repeats every 1024 pixels at most
inline constexpr int kScrollPeriod = 1024;
using guest::kBlockPixels;
using guest::kScreenPixels;
inline constexpr std::uint16_t kBlockNumber = 0x03FF;
inline constexpr std::uint16_t kBlockFlipX = 0x0400;
inline constexpr std::uint16_t kBlockFlipY = 0x0800;

// the value congruent to scrolled modulo the scroll period that lies nearest the camera's guess
int Unwrap(int scrolled, int guess) {
	return scrolled + kScrollPeriod * static_cast<int>(std::lround(static_cast<double>(guess - scrolled) / kScrollPeriod));
}

struct WorldPoint final {
	int X = 0;
	int Y = 0;
};

// Where a layer's margin pixel lies in the room. The line was drawn with the hardware scroll,
// which is the layer position plus the BG offset; the camera variables may already hold the next
// frame's position, so they only pick which repeat of the tilemap the pixel is in.
WorldPoint Locate(const snesport::Machine &machine, const snesport::MarginPixel &pixel, std::uint32_t xPosition, std::uint32_t yPosition,
				  std::uint32_t xOffset, std::uint32_t yOffset) {
	int x = pixel.X - static_cast<std::int16_t>(machine.PeekWord(xOffset));
	int y = pixel.Y - static_cast<std::int16_t>(machine.PeekWord(yOffset));
	return {Unwrap(x, static_cast<std::int16_t>(machine.PeekWord(xPosition)) + pixel.ScreenX),
			Unwrap(y, static_cast<std::int16_t>(machine.PeekWord(yPosition)) + pixel.Line)};
}

bool InsideRoom(const snesport::Machine &machine, const WideRoomBounds &bounds, WorldPoint point) {
	int height = machine.PeekWord(guest::label::RoomHeightBlocks) * kBlockPixels;
	return point.X >= 0 && point.Y >= 0 && point.X < bounds.RoomWidth(machine) && point.Y < height;
}

// a red screen is hidden from the camera until the room's scroll PLMs open it
bool OnShownScreen(const snesport::Machine &machine, WorldPoint point) {
	int index = (point.Y / kScreenPixels) * machine.PeekWord(guest::label::RoomWidthScrolls) + point.X / kScreenPixels;
	return machine.Peek(guest::label::Scrolls + static_cast<std::uint32_t>(index)) != guest::kScrollRed;
}

// the tilemap word the game would have streamed for this point of a level-data layer
int LevelTile(const snesport::Machine &machine, std::uint32_t layerData, WorldPoint point) {
	int widthBlocks = machine.PeekWord(guest::label::RoomWidthBlocks);
	int index = (point.Y / kBlockPixels) * widthBlocks + point.X / kBlockPixels;
	std::uint16_t block = machine.PeekWord(layerData + static_cast<std::uint32_t>(index) * 2);
	bool flipX = (block & kBlockFlipX) != 0;
	bool flipY = (block & kBlockFlipY) != 0;
	int column = ((point.X / 8) % 2 != 0) != flipX ? 1 : 0;
	int row = ((point.Y / 8) % 2 != 0) != flipY ? 1 : 0;
	std::uint32_t entry =
		guest::label::TileTable + static_cast<std::uint32_t>(block & kBlockNumber) * 8 + static_cast<std::uint32_t>(row * 2 + column) * 2;
	std::uint16_t tile = machine.PeekWord(entry);
	if (flipX) {
		tile ^= snesport::kTileFlipX;
	}
	if (flipY) {
		tile ^= snesport::kTileFlipY;
	}
	return tile;
}
} // namespace

RoomMargins::RoomMargins(const snesport::Machine &machine, const WideRoomBounds &bounds) : _machine(machine), _bounds(bounds) {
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
	WorldPoint column{_cameraX + pixel.ScreenX, _cameraY + pixel.Line};
	if (!InsideRoom(_machine, _bounds, column) || !OnShownScreen(_machine, column)) {
		return snesport::kMarginTransparent;
	}
	if (pixel.Layer == kLayer1) {
		WorldPoint layer1 = Locate(_machine, pixel, guest::label::Layer1XPosition, guest::label::Layer1YPosition, guest::label::BG1XOffset,
								   guest::label::BG1YOffset);
		return InsideRoom(_machine, _bounds, layer1) ? LevelTile(_machine, guest::label::LevelData, layer1) : snesport::kMarginTransparent;
	}
	if (pixel.Layer == kLayer2) {
		if ((_machine.Peek(guest::label::Layer2ScrollX) & 1) != 0) {
			return snesport::kMarginTileFromVram;
		}
		WorldPoint layer2 = Locate(_machine, pixel, guest::label::Layer2XPosition, guest::label::Layer2YPosition, guest::label::BG2XOffset,
								   guest::label::BG2YOffset);
		return InsideRoom(_machine, _bounds, layer2) ? LevelTile(_machine, guest::label::CustomBackground, layer2)
													 : snesport::kMarginTransparent;
	}
	if (pixel.Layer == kLayer3 && ((pixel.TilemapAddress >= kHudFirst && pixel.TilemapAddress < kHudEnd) ||
								   _machine.Peek(guest::label::DP_GameplayBG3TilemapAddrSize) == kMessageBoxMap)) {
		return snesport::kMarginTransparent;
	}
	return snesport::kMarginTileFromVram;
}
} // namespace schmidt

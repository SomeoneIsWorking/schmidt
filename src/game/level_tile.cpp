#include "game/level_tile.h"

#include "game/guest_ram.h"

#include <snesport/background_tile.h>

namespace schmidt::guest {
namespace {
inline constexpr std::uint16_t kBlockNumber = 0x03FF;
inline constexpr std::uint16_t kBlockFlipX = 0x0400;
inline constexpr std::uint16_t kBlockFlipY = 0x0800;
// a tile table entry is the block's four tilemap words, top row first
inline constexpr std::uint32_t kTileTableEntryBytes = 8;
} // namespace

std::uint16_t LevelTile(const snesport::Machine &machine, std::uint32_t layerData, RoomPoint point) {
	int x = point.X;
	int y = point.Y;
	int widthBlocks = machine.PeekWord(label::RoomWidthBlocks);
	int index = (y / kBlockPixels) * widthBlocks + x / kBlockPixels;
	std::uint16_t block = machine.PeekWord(layerData + static_cast<std::uint32_t>(index) * 2);
	bool flipX = (block & kBlockFlipX) != 0;
	bool flipY = (block & kBlockFlipY) != 0;
	int column = ((x / 8) % 2 != 0) != flipX ? 1 : 0;
	int row = ((y / 8) % 2 != 0) != flipY ? 1 : 0;
	std::uint32_t entry = label::TileTable + (static_cast<std::uint32_t>(block & kBlockNumber) * kTileTableEntryBytes) +
						  static_cast<std::uint32_t>(row * 2 + column) * 2;
	std::uint16_t tile = machine.PeekWord(entry);
	if (flipX) {
		tile ^= snesport::kTileFlipX;
	}
	if (flipY) {
		tile ^= snesport::kTileFlipY;
	}
	return tile;
}
} // namespace schmidt::guest

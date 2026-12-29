#ifndef SCHMIDT_GAME_LEVEL_TILE_H
#define SCHMIDT_GAME_LEVEL_TILE_H

#include <snesport/machine.h>

#include <cstdint>

namespace schmidt::guest {
// a pixel of the room, from its top left corner
struct RoomPoint final {
	int X = 0;
	int Y = 0;
};

// The background tilemap word the game streams for a room point of a level-data layer:
// layer 1's level data or the custom background, through the tile table at $7E:A000.
std::uint16_t LevelTile(const snesport::Machine &machine, std::uint32_t layerData, RoomPoint point);

// The same for a level data word, at a point of its block.
std::uint16_t BlockTile(const snesport::Machine &machine, std::uint16_t block, RoomPoint inBlock);
} // namespace schmidt::guest

#endif // SCHMIDT_GAME_LEVEL_TILE_H

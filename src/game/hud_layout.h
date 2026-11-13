#ifndef SCHMIDT_GAME_HUD_LAYOUT_H
#define SCHMIDT_GAME_HUD_LAYOUT_H

#include "game/guest_ram.h"

#include <snesport/background_tile.h>
#include <snesport/machine.h>

#include <array>
#include <cstdint>
#include <vector>

namespace schmidt {
// An icon slot of the game's HUD tilemap: Columns tiles of row 1 and row 2, drawn from the ROM's
// Tiles (row 1's, then row 2's) by AddMissilesToHUDTilemap and its siblings ($80:99CF-$9A78).
struct HudIconSlot final {
	std::uint32_t Tiles = 0;
	std::uint32_t Row1 = 0;
	std::uint32_t Row2 = 0;
	int Columns = 2;
};

// missiles, super missiles, power bombs, grapple, x-ray
inline constexpr std::array kHudIconSlots{
	HudIconSlot{.Tiles = guest::label::Tilemap_HUD_missiles,
				.Row1 = guest::label::HUDTilemap_Row1Missiles,
				.Row2 = guest::label::HUDTilemap_Row2Missiles,
				.Columns = 3},
	HudIconSlot{.Tiles = guest::label::Tilemap_HUD_superMissiles,
				.Row1 = guest::label::HUDTilemap_Row1SuperMissiles,
				.Row2 = guest::label::HUDTilemap_Row2SuperMissiles},
	HudIconSlot{.Tiles = guest::label::Tilemap_HUD_powerBombs,
				.Row1 = guest::label::HUDTilemap_Row1PowerBombs,
				.Row2 = guest::label::HUDTilemap_Row2PowerBombs},
	HudIconSlot{.Tiles = guest::label::Tilemap_HUD_grapple,
				.Row1 = guest::label::HUDTilemap_Row1Grapple,
				.Row2 = guest::label::HUDTilemap_Row2Grapple},
	HudIconSlot{
		.Tiles = guest::label::Tilemap_HUD_xray, .Row1 = guest::label::HUDTilemap_Row1Xray, .Row2 = guest::label::HUDTilemap_Row2Xray},
};

// A run of the game's HUD tile columns, all three rows.
struct HudPiece final {
	int Column = 0;
	int Columns = 0;
};

// What the game's HUD shows this frame: its picture, drawn from the game's HUD tilemap
// (HUDTilemap, three rows of 32 tiles) with BG3's tiles and palettes as the HUD interrupt sets them
// ($80:968B: tilemap $5A, mode 1, so 2bpp; tiles at the BG34NBA shadow in DP_BGTilesAddr), and its
// pieces: the energy block, each icon slot the game has drawn, and the minimap.
struct HudLayout final {
	static constexpr int kTileSize = snesport::kTileSize;
	static constexpr int kRows = 3;
	static constexpr int kColumns = 32;
	static constexpr int kWidth = kColumns * kTileSize;
	static constexpr int kHeight = kRows * kTileSize;

	// kWidth x kHeight ARGB8888, transparent where the HUD shows its black backdrop
	std::vector<std::uint32_t> Pixels;
	std::vector<HudPiece> Status;
	HudPiece Minimap;

	static HudLayout Read(const snesport::Machine &machine);
	// the game fills a slot only while it holds the blank tile
	static bool Drawn(const snesport::Machine &machine, const HudIconSlot &slot);
};
} // namespace schmidt

#endif // SCHMIDT_GAME_HUD_LAYOUT_H

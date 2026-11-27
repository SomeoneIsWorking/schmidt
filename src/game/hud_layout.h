#ifndef SCHMIDT_GAME_HUD_LAYOUT_H
#define SCHMIDT_GAME_HUD_LAYOUT_H

#include "game/guest_ram.h"

#include <snesport/background_tile.h>
#include <snesport/machine.h>

#include <array>
#include <cstdint>
#include <vector>

namespace schmidt {
// An icon slot of the game's HUD tilemap, Columns tiles wide from Row1, drawn by
// AddMissilesToHUDTilemap and its siblings ($80:99CF-$9A78).
struct HudIconSlot final {
	std::uint32_t Row1 = 0;
	int Columns = 2;
};

// missiles, super missiles, power bombs, grapple, x-ray
inline constexpr std::array kHudIconSlots{
	HudIconSlot{.Row1 = guest::label::HUDTilemap_Row1Missiles, .Columns = 3},
	HudIconSlot{.Row1 = guest::label::HUDTilemap_Row1SuperMissiles},
	HudIconSlot{.Row1 = guest::label::HUDTilemap_Row1PowerBombs},
	HudIconSlot{.Row1 = guest::label::HUDTilemap_Row1Grapple},
	HudIconSlot{.Row1 = guest::label::HUDTilemap_Row1Xray},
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

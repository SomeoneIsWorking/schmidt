#ifndef SCHMIDT_GAME_HUD_LAYOUT_H
#define SCHMIDT_GAME_HUD_LAYOUT_H

#include "game/guest_ram.h"

#include <snesport/background_tile.h>
#include <snesport/machine.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <map>
#include <set>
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

// The palette bits ToggleHUDItemHighlight ($80:9CEA) gives an icon's tiles: palette 4 green, 5 grey.
inline constexpr std::uint16_t kHudPaletteMask = 0x1C00;
inline constexpr std::uint16_t kHudHighlighted = 0x1000;
inline constexpr std::uint16_t kHudPlain = 0x1400;
// the blank tile an icon slot holds where nothing is drawn
inline constexpr std::uint16_t kHudBlankTile = 0x2C0F;

// An item's icon green or grey, as ToggleHUDItemHighlight draws it: its two lower rows, blank tiles
// left alone. Bus is a NativeCall.
template <typename Bus> void HighlightHudItem(Bus &bus, guest::HudItem item, bool highlighted) {
	if (item == guest::HudItem::Beam) {
		return;
	}
	const HudIconSlot &slot = kHudIconSlots.at(static_cast<std::size_t>(item) - 1);
	std::uint16_t bits = highlighted ? kHudHighlighted : kHudPlain;
	for (std::uint32_t row : {slot.Row1, slot.Row1 + (guest::label::HUDTilemap_Row2 - guest::label::HUDTilemap)}) {
		for (int column = 0; column < slot.Columns; column++) {
			std::uint32_t address = row + (2U * static_cast<std::uint32_t>(column));
			std::uint16_t tile = bus.PeekWord(address);
			if (tile != kHudBlankTile && (unsigned{tile} & unsigned{kHudPaletteMask}) != bits) {
				bus.WriteWord(address, static_cast<std::uint16_t>((unsigned{tile} & ~unsigned{kHudPaletteMask}) | unsigned{bits}));
			}
		}
	}
}

// A run of the game's HUD tile columns, all three rows; an icon slot's piece names its item (the
// energy block and the minimap are the beam's).
struct HudPiece final {
	int Column = 0;
	int Columns = 0;
	guest::HudItem Item = guest::HudItem::Beam;
};

// A gamepad button as the HUD names it, drawn in the Xbox colours.
enum class PadGlyph : std::uint8_t {
	A,
	B,
	X,
	Y,
	RightTrigger,
	// the trigger while it is held
	RightTriggerHeld,
};

// The pad buttons that pick the HUD's items: each item's face button, the items whose button needs
// the right trigger held with it, and whether it is held now.
struct HudButtons final {
	std::map<guest::HudItem, PadGlyph> Face;
	std::set<guest::HudItem> Chorded;
	bool ChordHeld = false;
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
	// the buttons that pick the items, shown with their icons; none without modern controls
	HudButtons Buttons;

	static HudLayout Read(const snesport::Machine &machine);
	// the game fills a slot only while it holds the blank tile
	static bool Drawn(const snesport::Machine &machine, const HudIconSlot &slot);
};
} // namespace schmidt

#endif // SCHMIDT_GAME_HUD_LAYOUT_H

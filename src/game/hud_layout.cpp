#include "game/hud_layout.h"

namespace schmidt {
namespace {
namespace label = guest::label;

inline constexpr std::uint32_t kWord = 2;
inline constexpr std::uint32_t kRowBytes = HudLayout::kColumns * kWord;
// BG34NBA: BG3's tiles in its low nibble, in units of 4K words
inline constexpr std::uint32_t kBg34TilesByte = label::DP_BGTilesAddr + 1;
inline constexpr unsigned kTileBaseMask = 0x0F;
inline constexpr unsigned kTileBaseUnit = 0x1000;
inline constexpr std::uint16_t kBlankTile = 0x000F;
// the tanks and ENERGY start one tile in; AUTO ends the block
inline constexpr int kEnergyColumn = 1;
inline constexpr int kAutoReserveColumns = 2;
inline constexpr int kMinimapColumns = 5;

constexpr int ColumnOf(std::uint32_t row1) {
	return static_cast<int>((row1 - label::HUDTilemap) / kWord);
}

std::vector<std::uint32_t> DrawHud(const snesport::Machine &machine) {
	std::vector<std::uint32_t> pixels(static_cast<std::size_t>(HudLayout::kWidth) * HudLayout::kHeight);
	auto charBase = static_cast<std::uint16_t>((machine.Peek(kBg34TilesByte) & kTileBaseMask) * kTileBaseUnit);
	for (int row = 0; row < HudLayout::kRows; row++) {
		for (int column = 0; column < HudLayout::kColumns; column++) {
			auto rowAddress = label::HUDTilemap + (static_cast<std::uint32_t>(row) * kRowBytes);
			std::uint16_t entry = machine.PeekWord(rowAddress + (static_cast<std::uint32_t>(column) * kWord));
			// the blank tile is solid colour 3, black in the HUD's palettes: backdrop to the player
			if ((entry & snesport::kTileNumber) == kBlankTile) {
				continue;
			}
			std::size_t origin = (static_cast<std::size_t>(row * HudLayout::kTileSize) * HudLayout::kWidth) +
								 static_cast<std::size_t>(column * HudLayout::kTileSize);
			snesport::DrawTile2bpp(machine.Vram(), machine.Cgram(), charBase, entry, std::span(pixels).subspan(origin), HudLayout::kWidth);
		}
	}
	return pixels;
}
} // namespace

bool HudLayout::Drawn(const snesport::Machine &machine, const HudIconSlot &slot) {
	return (machine.PeekWord(slot.Row1) & snesport::kTileNumber) != kBlankTile;
}

HudLayout HudLayout::Read(const snesport::Machine &machine) {
	HudLayout layout;
	layout.Pixels = DrawHud(machine);
	int energyEnd = ColumnOf(label::HUDTilemap_Row1AutoReserve) + kAutoReserveColumns;
	layout.Status.push_back(HudPiece{.Column = kEnergyColumn, .Columns = energyEnd - kEnergyColumn});
	for (std::size_t index = 0; index < kHudIconSlots.size(); index++) {
		const HudIconSlot &slot = kHudIconSlots.at(index);
		if (Drawn(machine, slot)) {
			// the slots in SelectedHUDItem's order after the beam
			layout.Status.push_back(
				HudPiece{.Column = ColumnOf(slot.Row1), .Columns = slot.Columns, .Item = static_cast<guest::HudItem>(index + 1)});
		}
	}
	layout.Minimap = HudPiece{.Column = ColumnOf(label::HUDTilemap_Row1Minimap), .Columns = kMinimapColumns};
	return layout;
}
} // namespace schmidt

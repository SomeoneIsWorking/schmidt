#include "game/hud_layout.h"

namespace schmidt {
namespace {
namespace label = guest::label;

inline constexpr std::uint32_t kWord = 2;
inline constexpr std::uint16_t kTileNumber = 0x03FF;
inline constexpr std::uint16_t kBlankTile = 0x000F;
// the tanks and ENERGY start one tile in; AUTO ends the block
inline constexpr int kEnergyColumn = 1;
inline constexpr int kAutoReserveColumns = 2;
inline constexpr int kMinimapColumns = 5;

constexpr int ColumnOf(std::uint32_t row1) {
	return static_cast<int>((row1 - label::HUDTilemap) / kWord);
}
} // namespace

bool HudLayout::Drawn(const snesport::Machine &machine, const HudIconSlot &slot) {
	return (machine.PeekWord(slot.Row1) & kTileNumber) != kBlankTile;
}

HudLayout HudLayout::Read(const snesport::Machine &machine) {
	HudLayout layout;
	int energyEnd = ColumnOf(label::HUDTilemap_Row1AutoReserve) + kAutoReserveColumns;
	layout.Status.push_back(HudPiece{.Column = kEnergyColumn, .Columns = energyEnd - kEnergyColumn});
	for (const HudIconSlot &slot : kHudIconSlots) {
		if (Drawn(machine, slot)) {
			layout.Status.push_back(HudPiece{.Column = ColumnOf(slot.Row1), .Columns = slot.Columns});
		}
	}
	layout.Minimap = HudPiece{.Column = ColumnOf(label::HUDTilemap_Row1Minimap), .Columns = kMinimapColumns};
	return layout;
}
} // namespace schmidt

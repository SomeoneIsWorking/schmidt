#include "mods/debug_equipment.h"

#include "game/guest_ram.h"
#include "game/hud_layout.h"

#include <cstdint>

namespace schmidt {
namespace {
namespace label = guest::label;

// varia, spring, morph, screw, gravity, hi-jump, space, bombs, speed, grapple, x-ray
inline constexpr std::uint16_t kAllItems = 0xF32F;
// wave, ice, spazer, plasma, charge
inline constexpr std::uint16_t kAllBeams = 0x100F;
inline constexpr std::uint16_t kAllReserveEnergy = 400;
inline constexpr std::uint16_t kReserveAuto = 1;
// every expansion in the game: 46 missile, 10 super missile and 10 power bomb tanks
inline constexpr std::uint16_t kAllMissiles = 230;
inline constexpr std::uint16_t kAllSuperMissiles = 50;
inline constexpr std::uint16_t kAllPowerBombs = 50;

inline constexpr std::uint32_t kWord = 2;

// writes the slot's tiles as the game's HUD icon routines do
void DrawIcon(snesport::Machine &machine, const HudIconSlot &icon) {
	if (HudLayout::Drawn(machine, icon)) {
		return;
	}
	auto columns = static_cast<std::uint32_t>(icon.Columns);
	for (std::uint32_t column = 0; column < columns; column++) {
		machine.PokeWord(icon.Row1 + (kWord * column), machine.PeekWord(icon.Tiles + (kWord * column)));
		machine.PokeWord(icon.Row2 + (kWord * column), machine.PeekWord(icon.Tiles + (kWord * (columns + column))));
	}
}
} // namespace

void DebugEquipment::Apply(snesport::Machine &machine) {
	machine.PokeWord(label::EquippedItems, kAllItems);
	machine.PokeWord(label::CollectedItems, kAllItems);
	// equipping a beam also reloads its tiles and palette, so beams are only collected
	machine.PokeWord(label::CollectedBeams, kAllBeams);
	machine.PokeWord(label::MaxEnergy, guest::kAllEnergyTanks);
	machine.PokeWord(label::Energy, guest::kAllEnergyTanks);
	machine.PokeWord(label::MaxReserveEnergy, kAllReserveEnergy);
	machine.PokeWord(label::ReserveEnergy, kAllReserveEnergy);
	if (machine.PeekWord(label::ReserveTankMode) == 0) {
		machine.PokeWord(label::ReserveTankMode, kReserveAuto);
	}
	machine.PokeWord(label::MaxMissiles, kAllMissiles);
	machine.PokeWord(label::Missiles, kAllMissiles);
	machine.PokeWord(label::MaxSuperMissiles, kAllSuperMissiles);
	machine.PokeWord(label::SuperMissiles, kAllSuperMissiles);
	machine.PokeWord(label::MaxPowerBombs, kAllPowerBombs);
	machine.PokeWord(label::PowerBombs, kAllPowerBombs);
	for (const HudIconSlot &icon : kHudIconSlots) {
		DrawIcon(machine, icon);
	}
}
} // namespace schmidt

#include "mods/debug_equipment.h"

#include "game/guest_ram.h"

#include <cstdint>

namespace schmidt {
namespace {
// varia, spring, morph, screw, gravity, hi-jump, space, bombs, speed, grapple, x-ray
inline constexpr std::uint16_t kAllItems = 0xF32F;
// wave, ice, spazer, plasma, charge
inline constexpr std::uint16_t kAllBeams = 0x100F;
inline constexpr std::uint16_t kAllReserveEnergy = 400;
inline constexpr std::uint16_t kReserveAuto = 1;
} // namespace

void DebugEquipment::Apply(snesport::Machine &machine) {
	machine.PokeWord(guest::label::EquippedItems, kAllItems);
	machine.PokeWord(guest::label::CollectedItems, kAllItems);
	// equipping a beam also reloads its tiles and palette, so beams are only collected
	machine.PokeWord(guest::label::CollectedBeams, kAllBeams);
	machine.PokeWord(guest::label::MaxEnergy, guest::kAllEnergyTanks);
	machine.PokeWord(guest::label::Energy, guest::kAllEnergyTanks);
	machine.PokeWord(guest::label::MaxReserveEnergy, kAllReserveEnergy);
	machine.PokeWord(guest::label::ReserveEnergy, kAllReserveEnergy);
	if (machine.PeekWord(guest::label::ReserveTankMode) == 0) {
		machine.PokeWord(guest::label::ReserveTankMode, kReserveAuto);
	}
}
} // namespace schmidt

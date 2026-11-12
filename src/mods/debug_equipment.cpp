#include "mods/debug_equipment.h"

#include "game/guest_ram.h"

#include <cstdint>

namespace schmidth {
namespace {
// varia, spring, morph, screw, gravity, hi-jump, space, bombs, speed, grapple, x-ray
inline constexpr std::uint16_t kAllItems = 0xF32F;
// wave, ice, spazer, plasma, charge
inline constexpr std::uint16_t kAllBeams = 0x100F;
inline constexpr std::uint16_t kAllReserveEnergy = 400;
inline constexpr std::uint16_t kReserveAuto = 1;
} // namespace

void DebugEquipment::Apply(snesport::Machine &machine) {
	machine.PokeWord(guest::kEquippedItems, kAllItems);
	machine.PokeWord(guest::kCollectedItems, kAllItems);
	// equipping a beam also reloads its tiles and palette, so beams are only collected
	machine.PokeWord(guest::kCollectedBeams, kAllBeams);
	machine.PokeWord(guest::kMaxEnergy, guest::kAllEnergyTanks);
	machine.PokeWord(guest::kEnergy, guest::kAllEnergyTanks);
	machine.PokeWord(guest::kMaxReserveEnergy, kAllReserveEnergy);
	machine.PokeWord(guest::kReserveEnergy, kAllReserveEnergy);
	if (machine.PeekWord(guest::kReserveTankMode) == 0) {
		machine.PokeWord(guest::kReserveTankMode, kReserveAuto);
	}
}
} // namespace schmidth

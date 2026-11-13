#include "game/hud_state.h"

#include "game/guest_ram.h"

namespace schmidt {
namespace {
inline constexpr int kEnergyPerTank = 100;
inline constexpr std::uint16_t kReserveAuto = 1;
inline constexpr std::uint16_t kGrappleBit = 0x4000;
inline constexpr std::uint16_t kXrayBit = 0x8000;
inline constexpr std::uint16_t kLastItem = 5;

std::optional<int> AmmoShown(const snesport::Machine &machine, std::uint32_t count, std::uint32_t maximum) {
	if (machine.PeekWord(maximum) == 0) {
		return std::nullopt;
	}
	return machine.PeekWord(count);
}
} // namespace

HudState HudState::Read(const snesport::Machine &machine) {
	HudState hud;
	int energy = machine.PeekWord(guest::label::Energy);
	hud.Tanks = machine.PeekWord(guest::label::MaxEnergy) / kEnergyPerTank;
	hud.FullTanks = energy / kEnergyPerTank;
	hud.EnergyDigits = energy % kEnergyPerTank;
	hud.AutoReserve = machine.PeekWord(guest::label::ReserveTankMode) == kReserveAuto;
	hud.ReserveHoldsEnergy = machine.PeekWord(guest::label::ReserveEnergy) != 0;
	hud.Missiles = AmmoShown(machine, guest::label::Missiles, guest::label::MaxMissiles);
	hud.SuperMissiles = AmmoShown(machine, guest::label::SuperMissiles, guest::label::MaxSuperMissiles);
	hud.PowerBombs = AmmoShown(machine, guest::label::PowerBombs, guest::label::MaxPowerBombs);
	std::uint16_t equipped = machine.PeekWord(guest::label::EquippedItems);
	hud.Grapple = (equipped & kGrappleBit) != 0;
	hud.Xray = (equipped & kXrayBit) != 0;
	std::uint16_t selected = machine.PeekWord(guest::label::SelectedHUDItem);
	hud.Selected = selected <= kLastItem ? static_cast<Item>(selected) : Item::None;
	return hud;
}
} // namespace schmidt

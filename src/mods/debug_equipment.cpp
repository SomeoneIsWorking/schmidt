#include "mods/debug_equipment.h"

#include "game/guest_ram.h"

#include <array>
#include <string>

namespace schmidt {
namespace {
namespace label = guest::label;

enum class Gain : std::uint8_t {
	Item,
	Beam,
	Tank,
};

// an item PLM's pickup instruction and what it adds to
struct Pickup final {
	std::uint32_t Instruction = 0;
	Gain Kind = Gain::Item;
	// for tanks: the maximum it raises and the game's full total
	std::uint32_t Maximum = 0;
	std::uint16_t Full = 0;
};

// reserve 400 of 4 tanks; 46 missile, 10 super missile and 10 power bomb tanks of 5 each
inline constexpr std::uint16_t kAllReserveEnergy = 400;
inline constexpr std::uint16_t kAllMissiles = 230;
inline constexpr std::uint16_t kAllSuperMissiles = 50;
inline constexpr std::uint16_t kAllPowerBombs = 50;

inline constexpr std::array<Pickup, 21> kPickups{{
	{label::InstList_PLM_VariaSuit_2_pickUp, Gain::Item},
	{label::InstList_PLM_SpringBall_2_pickUp, Gain::Item},
	{label::InstList_PLM_MorphBall_2_pickUp, Gain::Item},
	{label::InstList_PLM_ScrewAttack_2_pickUp, Gain::Item},
	{label::InstList_PLM_GravitySuit_2_pickUp, Gain::Item},
	{label::InstList_PLM_HiJumpBoots_2_pickUp, Gain::Item},
	{label::InstList_PLM_SpaceJump_2_pickUp, Gain::Item},
	{label::InstList_PLM_Bombs_2_pickUp, Gain::Item},
	{label::InstList_PLM_SpeedBooster_2_pickUp, Gain::Item},
	{label::InstList_PLM_GrappleBeam_2_pickUp, Gain::Item},
	{label::InstList_PLM_XrayScope_2_pickUp, Gain::Item},
	{label::InstList_PLM_ChargeBeam_2_pickUp, Gain::Beam},
	{label::InstList_PLM_IceBeam_2_pickUp, Gain::Beam},
	{label::InstList_PLM_WaveBeam_2_pickUp, Gain::Beam},
	{label::InstList_PLM_Spazer_2_pickUp, Gain::Beam},
	{label::InstList_PLM_PlasmaBeam_2_pickUp, Gain::Beam},
	{label::InstList_PLM_EnergyTank_2_pickUp, Gain::Tank, label::MaxEnergy, guest::kAllEnergyTanks},
	{label::InstList_PLM_ReserveTank_2_pickUp, Gain::Tank, label::MaxReserveEnergy, kAllReserveEnergy},
	{label::InstList_PLM_MissileTank_2_pickUp, Gain::Tank, label::MaxMissiles, kAllMissiles},
	{label::InstList_PLM_SuperMissileTank_2_pickUp, Gain::Tank, label::MaxSuperMissiles, kAllSuperMissiles},
	{label::InstList_PLM_PowerBombTank_2_pickUp, Gain::Tank, label::MaxPowerBombs, kAllPowerBombs},
}};

inline constexpr std::uint32_t kBankShift = 16;
inline constexpr std::uint32_t kByteShift = 8;
inline constexpr std::uint16_t kByteMask = 0xFF;
// P's accumulator and index width bits; the PLM instructions run 16-bit
inline constexpr std::uint8_t kWidthFlags = 0x30;

bool Lacks(const snesport::NativeCall &call, const Pickup &pickup, std::uint16_t argument) {
	switch (pickup.Kind) {
	case Gain::Item:
		return (unsigned{call.PeekWord(label::CollectedItems)} & argument) == 0;
	case Gain::Beam:
		return (unsigned{call.PeekWord(label::CollectedBeams)} & argument) == 0;
	case Gain::Tank:
		return call.PeekWord(pickup.Maximum) + argument <= pickup.Full;
	}
	return false;
}

// pushes the 16-bit address an RTS returns past
void PushReturn(snesport::NativeCall &call, snesport::CpuRegisters &registers, std::uint16_t address) {
	auto returnTo = static_cast<std::uint16_t>(address - 1);
	call.Write(registers.S, static_cast<std::uint8_t>(returnTo >> kByteShift));
	call.Write(static_cast<std::uint16_t>(registers.S - 1), static_cast<std::uint8_t>(returnTo & kByteMask));
	registers.S = static_cast<std::uint16_t>(registers.S - 2);
}
} // namespace

void DebugEquipment::Register(snesport::NativeOverrideRegistry &registry) {
	auto add = [&registry](std::uint32_t address, const char *name, snesport::NativeOverrideHandler handler) {
		registry.Register(
			snesport::NativeOverride{.GuestAddress = address, .Name = name, .Scope = std::string(kScope), .Handler = std::move(handler)});
	};
	add(label::HandleHUDTilemap_PausedAndRunning, "debug-equipment-start", [this](snesport::NativeCall &call) {
		return OnHudUpdate(call);
	});
	add(label::Instruction_PLM_LinkInstruction_Y, "debug-equipment-next", [this](snesport::NativeCall &call) {
		return OnPickupReturn(call);
	});
	add(label::MessageBox_Routine, "debug-equipment-message", [this](snesport::NativeCall &call) {
		return OnFanfare(call);
	});
	add(label::Play_Room_Music_Track_After_A_Frames, "debug-equipment-music", [this](snesport::NativeCall &call) {
		return OnFanfare(call);
	});
}

void DebugEquipment::Request() {
	_requested = true;
}

snesport::NativeOverrideAction DebugEquipment::OnHudUpdate(snesport::NativeCall &call) {
	if (!_requested || _interrupted || call.Peek(label::GameState) != guest::kStateMainGameplay) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	_requested = false;
	snesport::CpuRegisters registers = call.Registers();
	if (!CallNextPickup(call, registers)) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	_interrupted = registers;
	return snesport::NativeOverrideAction::Handled;
}

// the instructions return by RTS to the address pushed for them; the HUD handler then runs as it came
snesport::NativeOverrideAction DebugEquipment::OnPickupReturn(snesport::NativeCall &call) {
	if (!_interrupted || call.Registers().S != _interrupted->S) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	if (!CallNextPickup(call, call.Registers())) {
		call.SetRegisters(*_interrupted);
		_interrupted.reset();
	}
	return snesport::NativeOverrideAction::Handled;
}

// RTL from the message box or the music the pickup queues, while the pickups run
snesport::NativeOverrideAction DebugEquipment::OnFanfare(snesport::NativeCall &call) const {
	if (!_interrupted) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	snesport::CpuRegisters registers = call.Registers();
	std::uint8_t low = call.Peek(static_cast<std::uint16_t>(registers.S + 1));
	std::uint8_t high = call.Peek(static_cast<std::uint16_t>(registers.S + 2));
	registers.K = call.Peek(static_cast<std::uint16_t>(registers.S + 3));
	registers.S = static_cast<std::uint16_t>(registers.S + 3);
	registers.PC = static_cast<std::uint16_t>(((unsigned{high} << kByteShift) | low) + 1);
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::Handled;
}

bool DebugEquipment::CallNextPickup(snesport::NativeCall &call, snesport::CpuRegisters registers) {
	for (const Pickup &pickup : kPickups) {
		auto argument = static_cast<std::uint16_t>(pickup.Instruction + 2);
		if (!Lacks(call, pickup, call.PeekWord(pickup.Instruction + 2))) {
			continue;
		}
		auto bank = static_cast<std::uint8_t>(pickup.Instruction >> kBankShift);
		PushReturn(call, registers, static_cast<std::uint16_t>(label::Instruction_PLM_LinkInstruction_Y));
		registers.K = bank;
		registers.DB = bank;
		registers.P = static_cast<std::uint8_t>(unsigned{registers.P} & ~unsigned{kWidthFlags});
		registers.Y = argument;
		registers.PC = call.PeekWord(pickup.Instruction);
		call.SetRegisters(registers);
		return true;
	}
	return false;
}
} // namespace schmidt

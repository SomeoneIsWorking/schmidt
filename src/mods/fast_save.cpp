#include "mods/fast_save.h"

#include "game/guest_ram.h"

#include <cstdint>
#include <string>

namespace schmidt {
namespace {
inline constexpr std::uint8_t kStationFlashes = 3;

// the electricity ends a pass before the station's flashes
inline constexpr std::uint16_t kElectricityPasses = kStationFlashes - 1;
} // namespace

void FastSave::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::Instruction_PLM_TimerEqualsY_8Bit_exit,
		.Name = "fast-save-station-flashes",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				snesport::CpuRegisters registers = call.Registers();
				if (registers.Y == AddressOf(guest::label::InstList_PLM_SaveStation_1)) {
					call.Write(guest::label::PLM_Timers + registers.X, kStationFlashes);
				}
				return snesport::NativeOverrideAction::RunOriginal;
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::Instruction_EnemyProjectile_TimerInY_exit,
		.Name = "fast-save-electricity",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				snesport::CpuRegisters registers = call.Registers();
				if (registers.Y == AddressOf(guest::label::InstList_EnemyProjectile_SaveStationElectricity_1)) {
					call.WriteWord(guest::label::EnemyProjectile_Timers + registers.X, kElectricityPasses);
				}
				return snesport::NativeOverrideAction::RunOriginal;
			},
	});
}
} // namespace schmidt

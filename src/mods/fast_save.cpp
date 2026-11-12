#include "mods/fast_save.h"

#include <cstdint>
#include <string>

namespace schmidt {
namespace {
// the RTS of the PLM instruction that sets a PLM's timer from its byte argument ($84:874E)
inline constexpr std::uint32_t kSetPlmTimerReturn = 0x848759;
// Y there after the save station's own, at $84:AFF7: 21 passes of the 8-frame flash at $84:AFFA
inline constexpr std::uint16_t kStationFlashCountEnd = 0xAFFA;
inline constexpr std::uint32_t kPlmTimers = 0x7E1D77;
inline constexpr std::uint8_t kStationFlashes = 3;

// the RTS of the projectile instruction that sets a projectile's timer from its word argument
// ($86:81D5)
inline constexpr std::uint32_t kSetProjectileTimerReturn = 0x8681DD;
// Y there after the station electricity's own, at $86:E683: 20 passes of its 8-frame animation,
// ending a pass before the station's flashes
inline constexpr std::uint16_t kElectricityCountEnd = 0xE687;
inline constexpr std::uint32_t kProjectileTimers = 0x7E19DF;
inline constexpr std::uint16_t kElectricityPasses = kStationFlashes - 1;
} // namespace

void FastSave::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kSetPlmTimerReturn,
		.Name = "fast-save-station-flashes",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				snesport::CpuRegisters registers = call.Registers();
				if (registers.Y == kStationFlashCountEnd) {
					call.Write(kPlmTimers + registers.X, kStationFlashes);
				}
				return snesport::NativeOverrideAction::RunOriginal;
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kSetProjectileTimerReturn,
		.Name = "fast-save-electricity",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				snesport::CpuRegisters registers = call.Registers();
				if (registers.Y == kElectricityCountEnd) {
					call.WriteWord(kProjectileTimers + registers.X, kElectricityPasses);
				}
				return snesport::NativeOverrideAction::RunOriginal;
			},
	});
}
} // namespace schmidt

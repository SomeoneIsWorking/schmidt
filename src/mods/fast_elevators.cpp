#include "mods/fast_elevators.h"

#include <cstdint>
#include <string>

namespace schmidt {
namespace {
// the elevator enemy's ride: leaving the room ($A3:9579) and arriving at its stop ($A3:95BC,
// also reached from $A3:95B9); each moves the platform 1.5 px and puts Samus on it
inline constexpr std::uint32_t kElevatorLeaving = 0xA39579;
inline constexpr std::uint32_t kElevatorArriving = 0xA395BC;
// $82:E19F, the door transition function counting down the downward elevator's delay
inline constexpr std::uint32_t kDownElevatorWait = 0x82E19F;

inline constexpr std::uint32_t kEnemyIndex = 0x7E0E54;
inline constexpr std::uint32_t kEnemyYPosition = 0x7E0F7E;
inline constexpr std::uint32_t kEnemyYSubPosition = 0x7E0F80;
// the elevator's first init parameter: nonzero for an elevator that rises when leaving
inline constexpr std::uint32_t kEnemyInit0 = 0x7E0FB4;
inline constexpr std::uint32_t kDownwardsElevatorDelayTimer = 0x7E092F;
// 1.5 px in 16.16, the ride's step per frame
inline constexpr std::int32_t kRideStep = 0x18000;

// one ride step on the current enemy, the same 32-bit add the ride functions make
void Ride(snesport::NativeCall &call, bool up) {
	std::uint16_t index = call.PeekWord(kEnemyIndex);
	auto position = static_cast<std::uint32_t>((call.PeekWord(kEnemyYPosition + index) << 16) | call.PeekWord(kEnemyYSubPosition + index));
	position += static_cast<std::uint32_t>(up ? -kRideStep : kRideStep);
	call.WriteWord(kEnemyYPosition + index, static_cast<std::uint16_t>(position >> 16));
	call.WriteWord(kEnemyYSubPosition + index, static_cast<std::uint16_t>(position));
}

bool RisesWhenLeaving(snesport::NativeCall &call) {
	return call.PeekWord(kEnemyInit0 + call.PeekWord(kEnemyIndex)) != 0;
}
} // namespace

// Each override adds one step before the game's own, which then moves, tests and places Samus as
// usual; on arrival the game's test snaps the platform to its stop, so the extra step cannot
// overshoot it.
void FastElevators::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kElevatorLeaving,
		.Name = "fast-elevators-leave",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				Ride(call, RisesWhenLeaving(call));
				return snesport::NativeOverrideAction::RunOriginal;
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kElevatorArriving,
		.Name = "fast-elevators-arrive",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				Ride(call, !RisesWhenLeaving(call));
				return snesport::NativeOverrideAction::RunOriginal;
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kDownElevatorWait,
		.Name = "fast-elevators-wait",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				// the game's own decrement then ends the wait at $FFFF, as it would have
				std::uint16_t timer = call.PeekWord(kDownwardsElevatorDelayTimer);
				if (timer != 0) {
					call.WriteWord(kDownwardsElevatorDelayTimer, static_cast<std::uint16_t>(timer - 1));
				}
				return snesport::NativeOverrideAction::RunOriginal;
			},
	});
}
} // namespace schmidt

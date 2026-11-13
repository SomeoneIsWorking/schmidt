#include "mods/fast_elevators.h"

#include "game/guest_ram.h"

#include <cstdint>
#include <string>

namespace schmidt {
namespace {
// 1.5 px in 16.16, the ride's step per frame
inline constexpr std::int32_t kRideStep = 0x18000;

// one ride step on the current enemy, the same 32-bit add the ride functions make
void Ride(snesport::NativeCall &call, bool up) {
	std::uint16_t index = call.PeekWord(guest::label::EnemyIndex);
	auto position = static_cast<std::uint32_t>((call.PeekWord(guest::label::Enemy_YPosition + index) << 16) |
											   call.PeekWord(guest::label::Enemy_YSubPosition + index));
	position += static_cast<std::uint32_t>(up ? -kRideStep : kRideStep);
	call.WriteWord(guest::label::Enemy_YPosition + index, static_cast<std::uint16_t>(position >> 16));
	call.WriteWord(guest::label::Enemy_YSubPosition + index, static_cast<std::uint16_t>(position));
}

// the elevator's first init parameter is nonzero for one that rises when leaving
bool RisesWhenLeaving(snesport::NativeCall &call) {
	return call.PeekWord(guest::label::Enemy_init0 + call.PeekWord(guest::label::EnemyIndex)) != 0;
}
} // namespace

// Each override adds one step before the game's own, which then moves, tests and places Samus as
// usual; on arrival the game's test snaps the platform to its stop, so the extra step cannot
// overshoot it.
void FastElevators::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::ElevatorAI_1_LeavingRoom,
		.Name = "fast-elevators-leave",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				Ride(call, RisesWhenLeaving(call));
				return snesport::NativeOverrideAction::RunOriginal;
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::ElevatorAI_3_EnteringRoom,
		.Name = "fast-elevators-arrive",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				Ride(call, !RisesWhenLeaving(call));
				return snesport::NativeOverrideAction::RunOriginal;
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::DoorTransitionFunction_Wait48FramesForDownElevator,
		.Name = "fast-elevators-wait",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				// the game's own decrement then ends the wait at $FFFF, as it would have
				std::uint16_t timer = call.PeekWord(guest::label::DownwardsElevatorDelayTimer);
				if (timer != 0) {
					call.WriteWord(guest::label::DownwardsElevatorDelayTimer, static_cast<std::uint16_t>(timer - 1));
				}
				return snesport::NativeOverrideAction::RunOriginal;
			},
	});
}
} // namespace schmidt

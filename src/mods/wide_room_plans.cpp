#include "mods/wide_room_plans.h"

#include "game/guest_ram.h"

#include <lucent/log.h>

#include <string>

namespace schmidt {
void WideRoomPlans::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::Load_Room_Header,
		.Name = "wide-rooms-plan",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnRoomHeader(call);
			},
	});
}

void WideRoomPlans::Force(WideRoomPlan plan) {
	_inForce = std::move(plan);
	_queued.reset();
}

void WideRoomPlans::Queue(WideRoomPlan plan) {
	if (plan.Shape == _inForce.Shape) {
		_queued.reset();
		return;
	}
	_queued = std::move(plan);
}

// both room loaders ($82:E36E, $82:E76B) load the room header first
snesport::NativeOverrideAction WideRoomPlans::OnRoomHeader(snesport::NativeCall & /*call*/) {
	if (_queued) {
		_inForce = std::move(*_queued);
		_queued.reset();
		lucent::info("wide-rooms", "{} blocks a side in force from this room", _inForce.Shape.BlocksPerSide);
	}
	return snesport::NativeOverrideAction::RunOriginal;
}
} // namespace schmidt

#include "mods/wide_room_bounds.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <format>
#include <string>

namespace schmidt {
namespace {
using guest::kBlockPixels;
using guest::kScreenPixels;
} // namespace

void WideRoomBounds::Register(snesport::NativeOverrideRegistry &registry) {
	for (std::uint32_t site : guest::label::CameraClampExits) {
		registry.Register(snesport::NativeOverride{
			.GuestAddress = site,
			.Name = std::format("wide-rooms-camera-{:06X}", site),
			.Scope = std::string(kScope),
			.Handler =
				[this](snesport::NativeCall &call) {
					return OnCameraClamped(call);
				},
		});
	}
}

int WideRoomBounds::RoomWidth(const snesport::Machine &machine) const {
	return Edge(machine.PeekWord(guest::label::RoomPointer)).value_or(machine.PeekWord(guest::label::RoomWidthBlocks) * kBlockPixels);
}

std::optional<int> WideRoomBounds::Edge(std::uint16_t room) const {
	const WideRoomPlan::Room *planned = _plans.InForce().Find(room);
	return planned == nullptr ? std::nullopt : planned->Layout.Edge();
}

// the camera stops with the room's last column at the screen's right edge
snesport::NativeOverrideAction WideRoomBounds::OnCameraClamped(snesport::NativeCall &call) const {
	if (std::optional<int> edge = Edge(call.PeekWord(guest::label::RoomPointer))) {
		auto x = static_cast<std::int16_t>(call.PeekWord(guest::label::Layer1XPosition));
		if (x > *edge - kScreenPixels) {
			call.WriteWord(guest::label::Layer1XPosition, static_cast<std::uint16_t>(*edge - kScreenPixels));
		}
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

} // namespace schmidt

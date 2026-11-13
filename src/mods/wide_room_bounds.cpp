#include "mods/wide_room_bounds.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <format>
#include <string>

namespace schmidt {
namespace {
inline constexpr int kScreenPixels = 256;
inline constexpr int kBlockPixels = 16;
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
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::Load_Door_Header_storeDestinationX,
		.Name = "wide-rooms-door-camera",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnDoorCamera(call);
			},
	});
}

int WideRoomBounds::RoomWidth(const snesport::Machine &machine) const {
	const int *edge = EdgeOf(machine.PeekWord(guest::label::RoomPointer));
	return edge != nullptr ? *edge : machine.PeekWord(guest::label::RoomWidthBlocks) * kBlockPixels;
}

const int *WideRoomBounds::EdgeOf(std::uint16_t room) const {
	auto found = _edges.find(room);
	return found == _edges.end() ? nullptr : &found->second;
}

// the camera stops with the room's last column at the screen's right edge
snesport::NativeOverrideAction WideRoomBounds::OnCameraClamped(snesport::NativeCall &call) const {
	const int *edge = EdgeOf(call.PeekWord(guest::label::RoomPointer));
	if (edge != nullptr) {
		auto x = static_cast<std::int16_t>(call.PeekWord(guest::label::Layer1XPosition));
		if (x > *edge - kScreenPixels) {
			call.WriteWord(guest::label::Layer1XPosition, static_cast<std::uint16_t>(*edge - kScreenPixels));
		}
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

// A holds the door's screen x times 256, RoomPointer the room it leads to
snesport::NativeOverrideAction WideRoomBounds::OnDoorCamera(snesport::NativeCall &call) const {
	const int *edge = EdgeOf(call.PeekWord(guest::label::RoomPointer));
	if (edge != nullptr) {
		snesport::CpuRegisters registers = call.Registers();
		registers.A = static_cast<std::uint16_t>(std::min<int>(registers.A, *edge - kScreenPixels));
		call.SetRegisters(registers);
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

} // namespace schmidt

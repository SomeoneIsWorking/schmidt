#include "mods/door_view.h"

#include "game/guest_ram.h"

#include <string>

namespace schmidt {
namespace {
inline constexpr std::uint16_t kDirectionMask = 0x03;
// right and left; down and up carry Samus's x within the screen column
inline constexpr std::uint16_t kLastHorizontalDirection = 1;
inline constexpr std::uint16_t kScreenOffsetMask = 0xFF;

// On entry to DoorTransitionScrollingSetup, before the camera moves:
// DoorTransitionFunction_PlaceSamus_LoadTiles puts her at x & $FF past the new camera, so her x
// loses the camera's offset from its screen boundary.
snesport::NativeOverrideAction OnDoorScrollSetup(snesport::NativeCall &call) {
	if ((call.PeekWord(guest::label::DoorDirection) & kDirectionMask) <= kLastHorizontalDirection) {
		auto offset = static_cast<std::uint16_t>(call.PeekWord(guest::label::Layer1XPosition) & kScreenOffsetMask);
		call.WriteWord(guest::label::SamusXPosition, static_cast<std::uint16_t>(call.PeekWord(guest::label::SamusXPosition) - offset));
	}
	return snesport::NativeOverrideAction::RunOriginal;
}
} // namespace

void DoorView::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::DoorTransitionScrollingSetup,
		.Name = "door-view",
		.Scope = std::string(kScope),
		.Handler = &OnDoorScrollSetup,
	});
}
} // namespace schmidt

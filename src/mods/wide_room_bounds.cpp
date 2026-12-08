#include "mods/wide_room_bounds.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <format>
#include <string>

namespace schmidt {
namespace {
using guest::kScreenPixels;
// LDA.B DP_Temp18 at the PLM draw's tilemap column
inline constexpr std::uint16_t kLoadColumnBytes = 2;
inline constexpr unsigned kBlockShift = 4;
inline constexpr unsigned kScreenBlocksMask = 0x0F;
// the lines of a room the camera shows
inline constexpr int kViewHeight = 224;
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
	for (std::uint32_t site : {guest::label::DrawPLM_tilemapColumn, guest::label::Calculate_PLMDrawTilemap_VRAMDestination_tilemapColumn}) {
		registry.Register(snesport::NativeOverride{
			.GuestAddress = site,
			.Name = std::format("wide-rooms-plm-column-{:06X}", site),
			.Scope = std::string(kScope),
			.Handler = &WideRoomBounds::OnPlmTilemapColumn,
		});
	}
}

// the camera stops with a widened screen's right wall at the screen's right edge, on any row it shows
snesport::NativeOverrideAction WideRoomBounds::OnCameraClamped(snesport::NativeCall &call) const {
	const WideRoomPlan::Room *planned = _plans.InForce().Find(call.PeekWord(guest::label::RoomPointer));
	if (planned == nullptr) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	int y = std::max<int>(static_cast<std::int16_t>(call.PeekWord(guest::label::Layer1YPosition)), 0);
	int x = static_cast<std::int16_t>(call.PeekWord(guest::label::Layer1XPosition));
	int clamped = x;
	for (int row = y / kScreenPixels; row <= (y + kViewHeight - 1) / kScreenPixels; row++) {
		clamped = std::min(clamped, planned->Layout.CameraX(x, row));
	}
	if (clamped < x) {
		call.WriteWord(guest::label::Layer1XPosition, static_cast<std::uint16_t>(clamped));
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

// The draw puts block x in tilemap column x mod 32, flipping screens by BG1XOffset bit 8, which is
// whole only for door cameras on a screen boundary; the scroll's column draw adds all of it
snesport::NativeOverrideAction WideRoomBounds::OnPlmTilemapColumn(snesport::NativeCall &call) {
	snesport::CpuRegisters registers = call.Registers();
	unsigned offsetBlocks = (unsigned{call.PeekWord(guest::label::BG1XOffset)} >> kBlockShift) & kScreenBlocksMask;
	auto column = call.PeekWord(static_cast<std::uint16_t>(registers.D + guest::label::DP_Temp18));
	registers.A = static_cast<std::uint16_t>(column + offsetBlocks);
	registers.PC = static_cast<std::uint16_t>(registers.PC + kLoadColumnBytes);
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::Handled;
}
} // namespace schmidt

#include "mods/wide_room_map.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <format>
#include <string>

namespace schmidt {
void WideRoomMap::Register(snesport::NativeOverrideRegistry &registry) {
	// each a CLC with Samus's screen column in A, before ADC RoomMapX
	for (std::uint32_t site : guest::label::RoomMapXSites) {
		registry.Register(snesport::NativeOverride{
			.GuestAddress = site,
			.Name = std::format("wide-rooms-map-{:06X}", site),
			.Scope = std::string(kScope),
			.Handler =
				[this](snesport::NativeCall &call) {
					return OnScreenColumn(call);
				},
		});
	}
}

snesport::NativeOverrideAction WideRoomMap::OnScreenColumn(snesport::NativeCall &call) const {
	const WideRoomPlan::Room *room = _plans.InForce().Find(call.PeekWord(guest::label::RoomPointer));
	if (room == nullptr) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	snesport::CpuRegisters registers = call.Registers();
	if (registers.A < room->Layout.NewWidth()) {
		int row = std::max<int>(static_cast<std::int16_t>(call.PeekWord(guest::label::SamusYPosition)), 0) / guest::kScreenPixels;
		registers.A = static_cast<std::uint16_t>(room->Layout.MapColumn(registers.A, row));
		call.SetRegisters(registers);
	}
	return snesport::NativeOverrideAction::RunOriginal;
}
} // namespace schmidt

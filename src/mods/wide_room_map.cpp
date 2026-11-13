#include "mods/wide_room_map.h"

#include "game/guest_ram.h"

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
	auto room = _columns.find(call.PeekWord(guest::label::RoomPointer));
	if (room == _columns.end()) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	snesport::CpuRegisters registers = call.Registers();
	if (registers.A < room->second.size()) {
		registers.A = room->second[registers.A];
		call.SetRegisters(registers);
	}
	return snesport::NativeOverrideAction::RunOriginal;
}
} // namespace schmidt

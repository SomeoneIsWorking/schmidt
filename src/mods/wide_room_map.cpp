#include "mods/wide_room_map.h"

#include "game/guest_ram.h"

#include <array>
#include <format>
#include <string>

namespace schmidt {
namespace {
// each a CLC after LDA $0AF6 / AND #$FF00 / XBA, with Samus's screen column in A, before
// ADC $07A1 (the room's x on the map): the minimap, the pause map's Samus icon, and the pause
// and file-select map scrolling
inline constexpr std::array<std::uint32_t, 4> kScreenColumnSites = {0x90A94A, 0x82B9D8, 0x829E44, 0x829047};
} // namespace

void WideRoomMap::Register(snesport::NativeOverrideRegistry &registry) {
	for (std::uint32_t site : kScreenColumnSites) {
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
	auto room = _columns.find(call.PeekWord(guest::kRoomPointer));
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

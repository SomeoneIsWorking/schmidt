#ifndef SCHMIDT_MODS_WIDE_ROOM_BOUNDS_H
#define SCHMIDT_MODS_WIDE_ROOM_BOUNDS_H

#include "game/guest_ram.h"
#include "mods/wide_room_plans.h"

#include <snesport/machine.h>
#include <snesport/native_overrides.h>

#include <cstdint>
#include <optional>
#include <string_view>

namespace schmidt {
// Where a room widened by less than a screen ends. Its data still counts whole screens, so the
// camera clamp is told the edge of the rows in view and the margin matte the room's own
// (WideRoomLayout::Edge); the
// door's camera is WideRoomLoader's, Samus through its doors DoorView's. A door camera short of a
// screen boundary leaves BG1's offset off one too, so the PLM tilemap draw is told the whole offset.
class WideRoomBounds final {
  public:
	static constexpr std::string_view kScope = "wide-rooms";

	explicit WideRoomBounds(const WideRoomPlans &plans) : _plans(plans) {
	}

	void Register(snesport::NativeOverrideRegistry &registry);

	// the width in pixels of the room in RAM; Memory is a snesport::Machine or NativeCall
	template <typename Memory> int RoomWidth(const Memory &memory) const {
		const WideRoomPlan::Room *planned = _plans.InForce().Find(memory.PeekWord(guest::label::RoomPointer));
		return (planned == nullptr ? std::nullopt : planned->Layout.Edge())
			.value_or(memory.PeekWord(guest::label::RoomWidthBlocks) * guest::kBlockPixels);
	}

  private:
	const WideRoomPlans &_plans;

	// the width in pixels of the rows the camera shows, when they are narrower than the room's screens
	std::optional<int> Edge(const snesport::NativeCall &call) const;
	snesport::NativeOverrideAction OnCameraClamped(snesport::NativeCall &call) const;
	static snesport::NativeOverrideAction OnPlmTilemapColumn(snesport::NativeCall &call);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_BOUNDS_H

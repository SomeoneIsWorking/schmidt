#ifndef SCHMIDT_MODS_WIDE_ROOM_BOUNDS_H
#define SCHMIDT_MODS_WIDE_ROOM_BOUNDS_H

#include <snesport/machine.h>
#include <snesport/native_overrides.h>

#include <cstdint>
#include <map>
#include <string_view>

namespace schmidt {
// Where a room widened by less than a screen ends. Its data still counts whole screens, so the
// camera clamp, the door's camera and the margin matte are told the room's own edge; Samus
// through its doors is DoorView's.
class WideRoomBounds final {
  public:
	// the room's width in pixels, by room header, for rooms narrower than their screens
	using Edges = std::map<std::uint16_t, int>;

	static constexpr std::string_view kScope = "wide-rooms";

	explicit WideRoomBounds(Edges edges) : _edges(std::move(edges)) {
	}

	void Register(snesport::NativeOverrideRegistry &registry);

	// the width in pixels of the room in RAM
	int RoomWidth(const snesport::Machine &machine) const;

  private:
	Edges _edges;

	const int *EdgeOf(std::uint16_t room) const;
	snesport::NativeOverrideAction OnCameraClamped(snesport::NativeCall &call) const;
	snesport::NativeOverrideAction OnDoorCamera(snesport::NativeCall &call) const;
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_BOUNDS_H

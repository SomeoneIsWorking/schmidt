#ifndef SCHMIDT_MODS_DOOR_VIEW_H
#define SCHMIDT_MODS_DOOR_VIEW_H

#include <snesport/native_overrides.h>

#include <string_view>

namespace schmidt {
// What a door leaves for the next room's view.
// Samus keeps her place in the camera's view through a horizontal door. The game keeps her x
// within the old screen (x & $FF), the same while the camera sits on a screen boundary, as at
// every door of the original rooms; a room widened by less than a screen and the debug warp leave
// the camera off one.
// A boss's pending background upload ends with its room, so it cannot garble the next one.
class DoorView final {
  public:
	static constexpr std::string_view kScope = "door-view";

	static void Register(snesport::NativeOverrideRegistry &registry);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_DOOR_VIEW_H

#ifndef SCHMIDT_MODS_FAST_DOORS_H
#define SCHMIDT_MODS_FAST_DOORS_H

#include <snesport/native_overrides.h>

#include <string_view>

namespace schmidt {
// Faster door transitions: the fades take four palette steps a frame, computed natively, the door
// scroll moves four steps a frame, and the new room's data decompresses natively in no guest time.
// Every step is the game's own, so the transition ends in the same state in fewer frames.
class FastDoors final {
  public:
	static constexpr std::string_view kScope = "fast-doors";

	void Register(snesport::NativeOverrideRegistry &registry);

  private:
	// the scroll passes already run this interrupt
	int _passes = 0;

	static snesport::NativeOverrideAction OnPaletteStep(snesport::NativeCall &call);
	snesport::NativeOverrideAction OnScrollReturn(snesport::NativeCall &call);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_FAST_DOORS_H

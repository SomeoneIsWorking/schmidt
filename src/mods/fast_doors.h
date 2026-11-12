#ifndef SCHMIDTH_MODS_FAST_DOORS_H
#define SCHMIDTH_MODS_FAST_DOORS_H

#include <snesport/native_overrides.h>

#include <string_view>

namespace schmidth {
// Faster door transitions: the fades take two palette steps a frame, computed natively, and the
// door scroll moves two steps a frame. Every step is the game's own, so the transition ends in
// the same state in fewer frames.
class FastDoors final {
  public:
	static constexpr std::string_view kScope = "fast-doors";

	void Register(snesport::NativeOverrideRegistry &registry);

  private:
	// the scroll pass being repeated this interrupt
	bool _repeating = false;

	static snesport::NativeOverrideAction OnPaletteStep(snesport::NativeCall &call);
	snesport::NativeOverrideAction OnScrollReturn(snesport::NativeCall &call);
};
} // namespace schmidth

#endif // SCHMIDTH_MODS_FAST_DOORS_H

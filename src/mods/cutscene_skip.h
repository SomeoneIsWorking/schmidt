#ifndef SCHMIDTH_MODS_CUTSCENE_SKIP_H
#define SCHMIDTH_MODS_CUTSCENE_SKIP_H

#include <snesport/native_overrides.h>

#include <cstdint>
#include <string_view>

namespace schmidth {
// Start pressed during the intro, the flight to Ceres, Ceres exploding or the flight to Zebes
// ends the cinematic and goes straight to gameplay through the game's own fade and load.
class CutsceneSkip final {
  public:
	static constexpr std::string_view kScope = "skip-cutscenes";

	void Register(snesport::NativeOverrideRegistry &registry);

  private:
	std::uint16_t _chainedInitial = 0;
	std::uint16_t _chainedTarget = 0;
	std::uint16_t _redirectedTo = 0;
	bool _startHeld = false;

	snesport::NativeOverrideAction OnCinematicFrame(snesport::NativeCall &call);
};
} // namespace schmidth

#endif // SCHMIDTH_MODS_CUTSCENE_SKIP_H

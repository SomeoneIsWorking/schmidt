#ifndef SCHMIDT_MODS_CUTSCENE_SKIP_H
#define SCHMIDT_MODS_CUTSCENE_SKIP_H

#include <snesport/native_overrides.h>

#include <cstdint>
#include <string_view>

namespace schmidt {
// Start pressed during the intro, the flight to Ceres, Ceres exploding or the flight to Zebes
// ends the cinematic and goes straight to gameplay through the game's own fade and load, by
// choosing the target of the cinematic dispatch ($8B:A364).
class CutsceneSkip final {
  public:
	static constexpr std::string_view kScope = "skip-cutscenes";

	// a cinematic's skippable functions and where a skip goes
	struct Redirect final {
		std::uint8_t State = 0;
		std::uint16_t First = 0;
		std::uint16_t End = 0;
		std::uint16_t Finish = 0;
		std::uint16_t ChainedInitial = 0;
		std::uint16_t ChainedTarget = 0;
	};

	void Register(snesport::NativeOverrideRegistry &registry);

  private:
	Redirect _redirect;
	bool _startHeld = false;

	snesport::NativeOverrideAction OnDispatch(snesport::NativeCall &call);
	std::uint16_t Target(std::uint8_t state, std::uint16_t function, bool startPressed);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_CUTSCENE_SKIP_H

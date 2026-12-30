#ifndef SCHMIDT_MODS_OPTION_MODE_H
#define SCHMIDT_MODS_OPTION_MODE_H

#include <snesport/native_overrides.h>

#include <string_view>

namespace schmidt {
// A line of its own for the port's options on the game's OPTION MODE screen, below SPECIAL SETTING MODE
// (plan 0022). The lines above close up to make room; the game's cursor reaches it like the others.
class OptionMode final {
  public:
	static constexpr std::string_view kScope = "option-mode";

	void Register(snesport::NativeOverrideRegistry &registry);
	// the line was chosen since the last call
	bool TakeChosen();

  private:
	bool _chosen = false;

	snesport::NativeOverrideAction OnButtons(snesport::NativeCall &call);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_OPTION_MODE_H

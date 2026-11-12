#ifndef SCHMIDT_MODS_FAST_SAVE_H
#define SCHMIDT_MODS_FAST_SAVE_H

#include <snesport/native_overrides.h>

#include <string_view>

namespace schmidt {
// Faster saving: the save station flashes three times after the save instead of 21, and its
// electricity ends with them. The save itself and both message boxes are the game's own.
class FastSave final {
  public:
	static constexpr std::string_view kScope = "fast-save";

	static void Register(snesport::NativeOverrideRegistry &registry);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_FAST_SAVE_H

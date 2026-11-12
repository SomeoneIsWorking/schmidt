#ifndef SCHMIDT_MODS_FAST_ELEVATORS_H
#define SCHMIDT_MODS_FAST_ELEVATORS_H

#include <snesport/native_overrides.h>

#include <string_view>

namespace schmidt {
// Faster elevators: the platform rides at twice its speed, and the wait before a downward
// elevator's door transition counts down twice a frame.
class FastElevators final {
  public:
	static constexpr std::string_view kScope = "fast-elevators";

	static void Register(snesport::NativeOverrideRegistry &registry);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_FAST_ELEVATORS_H

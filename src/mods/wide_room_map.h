#ifndef SCHMIDT_MODS_WIDE_ROOM_MAP_H
#define SCHMIDT_MODS_WIDE_ROOM_MAP_H

#include "mods/wide_room_plans.h"

#include <snesport/native_overrides.h>

#include <string_view>

namespace schmidt {
// The map keeps a widened room at its original size: where the game turns Samus's screen
// column into a map column (the minimap, the pause map's Samus icon and scrolling), both halves
// of a widened screen count as the one map tile they came from.
class WideRoomMap final {
  public:
	static constexpr std::string_view kScope = "wide-rooms";

	explicit WideRoomMap(const WideRoomPlans &plans) : _plans(plans) {
	}

	void Register(snesport::NativeOverrideRegistry &registry);

  private:
	const WideRoomPlans &_plans;

	snesport::NativeOverrideAction OnScreenColumn(snesport::NativeCall &call) const;
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_MAP_H

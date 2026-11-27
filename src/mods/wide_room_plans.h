#ifndef SCHMIDT_MODS_WIDE_ROOM_PLANS_H
#define SCHMIDT_MODS_WIDE_ROOM_PLANS_H

#include "mods/wide_room_plan.h"

#include <snesport/native_overrides.h>

#include <optional>
#include <string_view>

namespace schmidt {
// The wide room plan in force and the one queued after an option change. The queued plan takes
// force where the game loads the next room's header, so the room in RAM always matches the plan
// the overrides read.
class WideRoomPlans final {
  public:
	static constexpr std::string_view kScope = "wide-rooms";

	explicit WideRoomPlans(WideRoomPlan plan) : _inForce(std::move(plan)) {
	}

	void Register(snesport::NativeOverrideRegistry &registry);

	// the plan of the room in RAM
	const WideRoomPlan &InForce() const {
		return _inForce;
	}
	// the plan of the room being entered: the queued one, which takes force at its header
	const WideRoomPlan &Next() const {
		return _queued ? *_queued : _inForce;
	}
	// the room in RAM was loaded with this plan, as a resumed snapshot's was
	void Force(WideRoomPlan plan);
	void Queue(WideRoomPlan plan);

  private:
	WideRoomPlan _inForce;
	std::optional<WideRoomPlan> _queued;

	snesport::NativeOverrideAction OnRoomHeader(snesport::NativeCall &call);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_PLANS_H

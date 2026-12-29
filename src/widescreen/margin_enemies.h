#ifndef SCHMIDT_WIDESCREEN_MARGIN_ENEMIES_H
#define SCHMIDT_WIDESCREEN_MARGIN_ENEMIES_H

#include "widescreen/room_matte.h"
#include "widescreen/room_reach.h"

#include <snesport/machine.h>
#include <snesport/native_overrides.h>

#include <string_view>

namespace schmidt {
// Enemies in the margins run and draw as the game runs and draws those on its screen: the two
// horizontal culls, which enemies to process ($A0:8EB6) and whether one is on screen ($A0:ADE7),
// test the view's columns instead of the camera's 256, an enemy in the margins only where the matte
// and the reach show the room under it. Vertical culls are the game's.
class MarginEnemies final {
  public:
	static constexpr std::string_view kScope = "wide-view";

	MarginEnemies(const RoomMatte &matte, const RoomReach &reach) : _matte(matte), _reach(reach) {
	}

	void Register(snesport::NativeOverrideRegistry &registry);
	// takes the view's margins for the frame about to run
	void Follow(const snesport::Machine &machine);

  private:
	const RoomMatte &_matte;
	const RoomReach &_reach;
	int _left = 0;
	int _right = 0;

	bool InView(const snesport::NativeCall &call, std::uint16_t enemy) const;
	snesport::NativeOverrideAction OnProcessCheck(snesport::NativeCall &call) const;
	snesport::NativeOverrideAction OnScreenCheck(snesport::NativeCall &call) const;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_MARGIN_ENEMIES_H

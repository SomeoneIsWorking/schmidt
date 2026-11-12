#ifndef SCHMIDTH_MODS_ROOM_WARP_H
#define SCHMIDTH_MODS_ROOM_WARP_H

#include "game/room_catalog.h"

#include <snesport/machine.h>
#include <snesport/native_overrides.h>

#include <optional>
#include <string_view>

namespace schmidth {
// Debug warp: enters a room through one of its doors by starting the game's own door
// transition, as if Samus had touched that door.
class RoomWarp final {
  public:
	static constexpr std::string_view kScope = "debug-warp";

	void Register(snesport::NativeOverrideRegistry &registry);

	// a warp starts on the next main gameplay frame (game state 8)
	static bool InGameplay(const snesport::Machine &machine);
	void Request(const Room &room);

  private:
	std::optional<Room> _requested;
	// the warp crosses areas: the door's area-change flag is forced so the game swaps the
	// explored map, cleared once the load has used it
	bool _crossingArea = false;
	// the warp leaves a room that overwrites the common room elements (Ceres, Kraid); its own
	// doors lead only to rooms that reload them, other destinations need the reload forced
	bool _reloadCre = false;

	snesport::NativeOverrideAction OnMainGameplay(snesport::NativeCall &call);
	snesport::NativeOverrideAction OnAreaChangeTest(snesport::NativeCall &call, bool last);
	snesport::NativeOverrideAction OnDestinationCreLoaded(snesport::NativeCall &call);
};
} // namespace schmidth

#endif // SCHMIDTH_MODS_ROOM_WARP_H

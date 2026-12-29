#ifndef SCHMIDT_MODS_ROOM_WARP_H
#define SCHMIDT_MODS_ROOM_WARP_H

#include "game/room_catalog.h"

#include <snesport/native_overrides.h>

#include <cstdint>
#include <optional>
#include <string_view>

namespace schmidt {
// Debug warp: enters a room through one of its doors by starting the game's own door
// transition, as if Samus had touched that door.
class RoomWarp final {
  public:
	static constexpr std::string_view kScope = "debug-warp";

	enum class Log : std::uint8_t {
		Warps,
		Quiet,
	};

	explicit RoomWarp(Log log = Log::Warps) : _log(log) {
	}

	void Register(snesport::NativeOverrideRegistry &registry);

	// the warp starts on the next main gameplay frame (game state 8)
	void Request(const Room &room);

  private:
	Log _log;
	std::optional<Room> _requested;
	// the warp's door transition has been started; Samus is placed when it begins, after the
	// rest of the gameplay frame has run
	std::optional<Room> _entering;
	// the warp crosses areas: the door's area-change flag is forced so the game swaps the
	// explored map, cleared once the load has used it
	bool _crossingArea = false;
	// the warp leaves a room that overwrites the common room elements (Ceres, Kraid); its own
	// doors lead only to rooms that reload them, other destinations need the reload forced
	bool _reloadCre = false;

	snesport::NativeOverrideAction OnMainGameplay(snesport::NativeCall &call);
	snesport::NativeOverrideAction OnDoorTransitionStart(snesport::NativeCall &call);
	snesport::NativeOverrideAction OnAreaChangeTest(snesport::NativeCall &call, bool last);
	snesport::NativeOverrideAction OnDestinationCreLoaded(snesport::NativeCall &call);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_ROOM_WARP_H

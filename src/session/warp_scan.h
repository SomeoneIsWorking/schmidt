#ifndef SCHMIDT_SESSION_WARP_SCAN_H
#define SCHMIDT_SESSION_WARP_SCAN_H

#include "game/room_catalog.h"
#include "mods/room_warp.h"

#include <snesport/machine.h>

#include <cstddef>
#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace schmidt {
// Unattended sweep of the debug warp: it starts a new game from the title, then every catalog room in turn is warped
// to (through one door, or through each door into it), given time to settle and captured; then the pause
// screen's map is captured. Rooms that never settle, put Samus outside the
// room or kill her are reported at run end.
class WarpScan final {
  public:
	// session frames from a warp request until the room is judged
	static constexpr std::uint64_t kSettleFrames = 180;
	// session frames a warp may take to bring back main gameplay in the target room
	static constexpr std::uint64_t kArrivalLimit = 900;

	// session frames from asking for the pause screen's map until it is captured
	static constexpr std::uint64_t kMapFrames = 120;

	// visits catalog positions [first, end), each through its entry door or through every door into it
	WarpScan(const RoomCatalog &rooms, RoomWarp &warp, std::size_t first, std::size_t end, bool everyDoor);

	// called once per session frame, between emulated frames; true when the frame is to be captured
	bool Advance(snesport::Machine &machine, std::uint64_t frame);
	bool Finished() const {
		return _stopped || _mapSeen;
	}
	void Report() const;

  private:
	RoomWarp &_warp;
	// each warp: a room and the door it is entered through
	std::vector<Room> _visits;
	std::size_t _next = 0;
	bool _inFlight = false;
	std::uint64_t _requestedAt = 0;
	std::uint64_t _arrivedAt = 0;
	bool _arrived = false;
	bool _stopped = false;
	std::uint64_t _judgedAt = 0;
	// the pause screen has been asked for, and captured
	std::optional<std::uint64_t> _pausedAt;
	bool _mapSeen = false;
	std::vector<std::string> _defects;

	// the map of the last room's area, on the pause screen; true when the frame is to be captured
	bool AdvanceMap(snesport::Machine &machine, std::uint64_t frame);
	static void StartNewGame(snesport::Machine &machine);
	void Judge(const snesport::Machine &machine, const Room &room, std::uint64_t frame);
};
} // namespace schmidt

#endif // SCHMIDT_SESSION_WARP_SCAN_H

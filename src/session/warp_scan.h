#ifndef SCHMIDTH_SESSION_WARP_SCAN_H
#define SCHMIDTH_SESSION_WARP_SCAN_H

#include "game/room_catalog.h"
#include "mods/room_warp.h"

#include <snesport/machine.h>

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace schmidth {
// Unattended sweep of the debug warp: once gameplay starts, every catalog room in turn is warped
// to, given time to settle and captured; rooms that never settle, put Samus outside the room or
// kill her are reported at run end.
class WarpScan final {
  public:
	// session frames from a warp request until the room is judged
	static constexpr std::uint64_t kSettleFrames = 180;
	// session frames a warp may take to bring back main gameplay in the target room
	static constexpr std::uint64_t kArrivalLimit = 900;

	// visits catalog positions [first, end)
	WarpScan(const RoomCatalog &rooms, RoomWarp &warp, std::size_t first, std::size_t end);

	// called once per session frame, between emulated frames; true when the frame is to be captured
	bool Advance(snesport::Machine &machine, std::uint64_t frame);
	bool Finished() const {
		return _stopped || (_next >= _end && !_inFlight);
	}
	void Report() const;

  private:
	const RoomCatalog &_rooms;
	RoomWarp &_warp;
	std::size_t _first;
	std::size_t _end;
	std::size_t _next;
	bool _inFlight = false;
	std::uint64_t _requestedAt = 0;
	std::uint64_t _arrivedAt = 0;
	bool _arrived = false;
	bool _stopped = false;
	std::uint64_t _judgedAt = 0;
	std::vector<std::string> _defects;

	void Judge(const snesport::Machine &machine, const Room &room, std::uint64_t frame);
};
} // namespace schmidth

#endif // SCHMIDTH_SESSION_WARP_SCAN_H

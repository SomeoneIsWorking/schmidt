#ifndef SCHMIDT_SESSION_BACKGROUND_SCAN_H
#define SCHMIDT_SESSION_BACKGROUND_SCAN_H

#include "widescreen/room_backdrop.h"
#include "widescreen/room_matte.h"

#include <snesport/machine.h>

#include <cstdint>
#include <string>
#include <unordered_map>

namespace schmidt {
// The warp scan's look at a room's background (issue 0020): with the camera at every place the room
// lets it stand, the tiles of the widest view beyond the console's screen that layer 1 leaves open,
// how many of them lie past the background's end, and how many of those come out black.
class BackgroundScan final {
  public:
	BackgroundScan(const snesport::Machine &machine, const RoomMatte &matte, const RoomBackdrop &backdrop);

	// one line for the scan's log
	std::string Report();

  private:
	struct Count final {
		int Open = 0;
		int Past = 0;
		int PastBlack = 0;
	};

	const snesport::Machine &_machine;
	const RoomMatte &_matte;
	const RoomBackdrop &_backdrop;
	std::uint16_t _tiles1 = 0;
	std::uint16_t _tiles2 = 0;
	std::unordered_map<std::uint32_t, bool> _seen;

	// a tile with a transparent pixel, and one that shows nothing but black
	bool Open(std::uint16_t word);
	bool Black(std::uint16_t word);
	void Look(guest::RoomPoint camera, Count &margins, Count &lines, Count &console);
};
} // namespace schmidt

#endif // SCHMIDT_SESSION_BACKGROUND_SCAN_H

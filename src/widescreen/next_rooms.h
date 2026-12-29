#ifndef SCHMIDT_WIDESCREEN_NEXT_ROOMS_H
#define SCHMIDT_WIDESCREEN_NEXT_ROOMS_H

#include "game/room_catalog.h"
#include "game/room_doors.h"
#include "widescreen/next_room_worker.h"
#include "widescreen/room_margins.h"
#include "widescreen/room_matte.h"
#include "widescreen/room_reach.h"
#include "widescreen/view_width.h"

#include <snesport/machine.h>

#include <cstdint>
#include <map>
#include <optional>
#include <span>
#include <vector>

namespace schmidt {
// The rooms behind the doors in view (plan 0020): where the view looks past a door, the room it leads
// to lies there under a dark veil, at rest, as a place Samus is not in. Only rooms she has been in show,
// by the game's map; the made-up wall stands for the others, and closes the picture above and below.
class NextRooms final {
  public:
	enum class Known : std::uint8_t {
		// the rooms the game's map has explored
		Explored,
		// every room, for the warp scan, which explores none
		All,
	};
	enum class Timing : std::uint8_t {
		// a room comes into view when its portrait is ready
		Beside,
		// the game waits for the portraits, so that every run draws the same frames
		Waiting,
	};

	NextRooms(std::span<const std::uint8_t> rom, const RoomCatalog &rooms, const RoomMatte &matte, const RoomReach &reach, Known known,
			  Timing timing);

	// after a frame has run, at the view it was drawn with: finds the doors in view and has the rooms
	// behind them drawn
	void Follow(const snesport::Machine &machine, const RoomMargins &margins, const FrameGeometry &geometry);

	// lays the rooms into the hidden places of the frame, once RoomMargins has covered them
	void Lay(std::span<std::uint8_t> xrgb, const snesport::Machine &machine, const RoomMargins &margins, const FrameGeometry &geometry,
			 PictureLines shown) const;

  private:
	struct Taken final {
		// none while it is being taken, and where the room did not come up
		std::optional<RoomPortrait> Portrait;
		// asked for since Samus came into this room
		bool Fresh = false;
		// how far it has come into view, 0 to 1
		double Light = 0;
		// the visit to a room it was last near in
		std::uint32_t Visit = 0;
	};
	// a door whose room shows
	struct Beside final {
		const RoomDoor *Door = nullptr;
		const RoomPortrait *Room = nullptr;
		double Light = 0;
	};
	// a hidden point's place in a portrait
	struct Spot final {
		std::uint32_t Color = 0;
		double Light = 0;
		// how far from the end of the room's picture across the door's way
		int FromEnd = 0;
	};

	const RoomCatalog &_rooms;
	const RoomMatte &_matte;
	const RoomReach &_reach;
	Known _known;
	Timing _timing;
	NextRoomWorker _worker;
	std::uint16_t _room = 0;
	std::uint32_t _visit = 0;
	std::vector<RoomDoor> _doors;
	// by door entry
	std::map<std::uint16_t, Taken> _taken;
	// the sum of the room's colours in main gameplay, which the game's fades are measured by
	unsigned _litColors = 0;

	void EnterRoom(const snesport::Machine &machine);
	void TakeResults();
	void Ask(const snesport::Machine &machine, const RoomMargins &margins, const FrameGeometry &geometry);
	bool MayShow(const snesport::Machine &machine, const RoomDoor &door) const;
	// drops the portraits longest out of view
	void Forget();
	// how bright the game shows the room now, 0 to 1
	double Brightness(const snesport::Machine &machine) const;
	static std::optional<Spot> SpotAt(std::span<const Beside> doors, guest::RoomPoint point);
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_NEXT_ROOMS_H

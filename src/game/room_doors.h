#ifndef SCHMIDT_GAME_ROOM_DOORS_H
#define SCHMIDT_GAME_ROOM_DOORS_H

#include "game/door_entry.h"
#include "game/level_tile.h"
#include "game/room_catalog.h"

#include <snesport/machine.h>

#include <cstdint>
#include <vector>

namespace schmidt {
// A door of the room in RAM whose other side has a door back to it, so the two rooms fit together.
struct RoomDoor final {
	// the door entry, in bank $83
	std::uint16_t Entry = 0;
	DoorWay Way = DoorWay::Right;
	// the next room, entered through this door
	Room Next;
	// the middle of the door's blocks
	guest::RoomPoint Middle;
	// the edge of the door's screen the next room begins at: past it along the way
	int Edge = 0;
	// what a point of this room lacks to be the same place in the next room's own points
	guest::RoomPoint ToNext;

	bool IsSideways() const {
		return Way == DoorWay::Right || Way == DoorWay::Left;
	}
	// whether a point of this room lies on the next room's side of the door
	bool IsBeyond(guest::RoomPoint point) const {
		int along = IsSideways() ? point.X : point.Y;
		return Way == DoorWay::Right || Way == DoorWay::Down ? along >= Edge : along < Edge;
	}
};

// Read from the level data: the door blocks and the door list they index. Elevators, one-way doors and
// doors that meet at different heights are left out.
std::vector<RoomDoor> FittingDoors(const snesport::Machine &machine, const RoomCatalog &rooms);

// a tile of an area's map, 64 by 32 of them
struct MapTile final {
	std::uint8_t Area = 0;
	int X = 0;
	int Y = 0;
};

// whether the game's map has a tile explored
bool IsExplored(const snesport::Machine &machine, const MapTile &tile);
// whether the game's map has the screen a room point lies on explored
bool IsExplored(const snesport::Machine &machine, const Room &room, guest::RoomPoint point);
} // namespace schmidt

#endif // SCHMIDT_GAME_ROOM_DOORS_H

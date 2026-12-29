#ifndef SCHMIDT_GAME_MAP_DOORS_H
#define SCHMIDT_GAME_MAP_DOORS_H

#include "game/room_catalog.h"
#include "game/room_doors.h"

#include <snesport/machine.h>

#include <cstdint>
#include <span>
#include <vector>

namespace schmidt {
enum class DoorColor : std::uint8_t {
	Blue,
	// opened by missiles, super missiles, power bombs
	Red,
	Green,
	Yellow,
	// locked until the room's own event
	Grey,
};

enum class MapWall : std::uint8_t {
	Left,
	Right,
	Top,
	Bottom,
};

// A door as the game's map would show it: in a wall of one map tile. Each side of a passage is a door of
// its own, with its own cap.
struct MapDoor final {
	MapTile Tile;
	MapWall Wall = MapWall::Left;
	// the cap's color until it is opened, then blue
	DoorColor Color = DoorColor::Blue;
	// the cap's bit in the game's record of opened doors, where it has a color
	std::uint16_t Opened = 0;
};

// The doors of every room, from the ROM: those one can walk back through; elevators and falls are none.
class MapDoors final {
  public:
	MapDoors(std::span<const std::uint8_t> rom, const RoomCatalog &rooms);

	std::span<const MapDoor> All() const {
		return _doors;
	}
	// the cap's color now
	static DoorColor ColorNow(const snesport::Machine &machine, const MapDoor &door);

  private:
	std::vector<MapDoor> _doors;
};
} // namespace schmidt

#endif // SCHMIDT_GAME_MAP_DOORS_H

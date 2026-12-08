#ifndef SCHMIDT_GAME_ROOM_CATALOG_H
#define SCHMIDT_GAME_ROOM_CATALOG_H

#include <cstdint>
#include <span>
#include <string_view>
#include <vector>

namespace schmidt {
// A door entry into a room: its pointer in bank $83, travel direction (0 right, 1 left, 2 down,
// 3 up) and its cap's block in the room.
struct Doorway final {
	std::uint16_t Door = 0;
	std::uint8_t Direction = 0;
	std::uint8_t CapX = 0;
	std::uint8_t CapY = 0;
};

// A room of the game and one door into it, read from the ROM's room headers ($8F) and door
// entries ($83).
struct Room final {
	std::uint16_t Header = 0;
	std::string_view Name;
	std::uint8_t Area = 0;
	std::uint8_t Index = 0;
	std::uint8_t MapX = 0;
	std::uint8_t MapY = 0;
	std::uint8_t Width = 0;
	std::uint8_t Height = 0;
	// a door entry in bank $83 whose destination is this room; not an elevator door when one exists
	std::uint16_t EntryDoor = 0;
	// that door's travel direction (0 right, 1 left, 2 down, 3 up) and its cap's block in this room
	std::uint8_t EntryDirection = 0;
	std::uint8_t EntryCapX = 0;
	std::uint8_t EntryCapY = 0;
	// every door entry into this room, and every door in its own door list
	std::vector<std::uint16_t> Entries;
	std::vector<std::uint16_t> Exits;
	// the entries whose screen and cap lie inside this room, the entry door's first
	std::vector<Doorway> Doorways;

	// this room entered through one of its doorways instead
	Room Through(const Doorway &doorway) const {
		Room room = *this;
		room.EntryDoor = doorway.Door;
		room.EntryDirection = doorway.Direction;
		room.EntryCapX = doorway.CapX;
		room.EntryCapY = doorway.CapY;
		return room;
	}
};

// Every room reachable through doors from the Landing Site and the Ceres start, ordered by area
// and room index.
class RoomCatalog final {
  public:
	static constexpr std::uint8_t kAreaCount = 7;

	static RoomCatalog FromRom(std::span<const std::uint8_t> rom);
	static std::string_view AreaName(std::uint8_t area);

	std::span<const Room> Rooms() const {
		return _rooms;
	}
	std::span<const Room> RoomsIn(std::uint8_t area) const;

  private:
	std::vector<Room> _rooms;
};
} // namespace schmidt

#endif // SCHMIDT_GAME_ROOM_CATALOG_H

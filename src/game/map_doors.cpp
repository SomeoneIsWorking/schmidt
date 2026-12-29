#include "game/map_doors.h"

#include "game/door_entry.h"
#include "game/guest_ram.h"
#include "game/room_states.h"
#include "rom/lorom.h"

#include <algorithm>
#include <array>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::kScreenBlocks;

inline constexpr std::uint16_t kPlmX = 2;
inline constexpr std::uint16_t kPlmY = 3;
inline constexpr std::uint16_t kPlmArgument = 4;
// a cap whose opening the game does not record
inline constexpr std::uint16_t kNotRecorded = 0x8000;
// the opened door's bit; a grey cap's argument holds its event above it
inline constexpr std::uint16_t kOpenedBit = 0x03FF;

struct Cap final {
	std::uint16_t Plm = 0;
	MapWall Wall = MapWall::Left;
	DoorColor Color = DoorColor::Blue;
};

// a cap facing left is in the right wall
inline constexpr std::array kCaps{
	Cap{AddressOf(label::PLMEntries_greyDoorFacingLeft), MapWall::Right, DoorColor::Grey},
	Cap{AddressOf(label::PLMEntries_greyDoorFacingRight), MapWall::Left, DoorColor::Grey},
	Cap{AddressOf(label::PLMEntries_greyDoorFacingUp), MapWall::Bottom, DoorColor::Grey},
	Cap{AddressOf(label::PLMEntries_greyDoorFacingDown), MapWall::Top, DoorColor::Grey},
	Cap{AddressOf(label::PLMEntries_yellowDoorFacingLeft), MapWall::Right, DoorColor::Yellow},
	Cap{AddressOf(label::PLMEntries_yellowDoorFacingRight), MapWall::Left, DoorColor::Yellow},
	Cap{AddressOf(label::PLMEntries_yellowDoorFacingUp), MapWall::Bottom, DoorColor::Yellow},
	Cap{AddressOf(label::PLMEntries_yellowDoorFacingDown), MapWall::Top, DoorColor::Yellow},
	Cap{AddressOf(label::PLMEntries_greenDoorFacingLeft), MapWall::Right, DoorColor::Green},
	Cap{AddressOf(label::PLMEntries_greenDoorFacingRight), MapWall::Left, DoorColor::Green},
	Cap{AddressOf(label::PLMEntries_greenDoorFacingUp), MapWall::Bottom, DoorColor::Green},
	Cap{AddressOf(label::PLMEntries_greenDoorFacingDown), MapWall::Top, DoorColor::Green},
	Cap{AddressOf(label::PLMEntries_redDoorFacingLeft), MapWall::Right, DoorColor::Red},
	Cap{AddressOf(label::PLMEntries_redDoorFacingRight), MapWall::Left, DoorColor::Red},
	Cap{AddressOf(label::PLMEntries_redDoorFacingUp), MapWall::Bottom, DoorColor::Red},
	Cap{AddressOf(label::PLMEntries_redDoorFacingDown), MapWall::Top, DoorColor::Red},
};

DoorEntry ReadEntry(const LoRom &rom, std::uint16_t door) {
	return DoorEntry::Read([&](std::uint16_t offset) {
		return rom.Byte(guest::kDoorBank, static_cast<std::uint16_t>(door + offset));
	});
}

// the wall of the next room a door comes in through
MapWall EnteredThrough(DoorWay way) {
	switch (way) {
	case DoorWay::Right:
		return MapWall::Left;
	case DoorWay::Left:
		return MapWall::Right;
	case DoorWay::Down:
		return MapWall::Top;
	case DoorWay::Up:
		break;
	}
	return MapWall::Bottom;
}

bool LeadsBack(const LoRom &rom, const Room &next, std::uint16_t from, DoorWay way) {
	return std::ranges::any_of(next.Exits, [&](std::uint16_t door) {
		DoorEntry back = ReadEntry(rom, door);
		return back.Room == from && !back.Elevator && back.Way == Back(way);
	});
}

// gives a door the color of the cap in its wall on its screen, in whichever of the room's states has one
void ColorDoor(const LoRom &rom, const Room &room, MapDoor &door) {
	for (std::uint16_t state : StatesOf(rom, room.Header)) {
		for (std::uint16_t entry : PlmEntries(rom, rom.Word(guest::kRoomBank, state + kStatePlms))) {
			const auto *cap = std::ranges::find(kCaps, rom.Word(guest::kRoomBank, entry), &Cap::Plm);
			std::uint16_t argument = rom.Word(guest::kRoomBank, entry + kPlmArgument);
			bool here = room.MapX + (rom.Byte(guest::kRoomBank, entry + kPlmX) / kScreenBlocks) == door.Tile.X &&
						room.MapY + (rom.Byte(guest::kRoomBank, entry + kPlmY) / kScreenBlocks) + 1 == door.Tile.Y;
			if (cap != kCaps.end() && cap->Wall == door.Wall && here && (argument & kNotRecorded) == 0) {
				door.Color = cap->Color;
				door.Opened = argument & kOpenedBit;
				return;
			}
		}
	}
}
} // namespace

MapDoors::MapDoors(std::span<const std::uint8_t> rom, const RoomCatalog &rooms) {
	LoRom image(rom);
	for (const Room &from : rooms.Rooms()) {
		for (std::uint16_t exit : from.Exits) {
			DoorEntry entry = ReadEntry(image, exit);
			auto next = std::ranges::find(rooms.Rooms(), entry.Room, &Room::Header);
			if (next == rooms.Rooms().end() || entry.Elevator || entry.ScreenX >= next->Width || entry.ScreenY >= next->Height ||
				!LeadsBack(image, *next, from.Header, entry.Way)) {
				continue;
			}
			// the map's first row holds no room
			MapDoor door{.Tile = {.Area = next->Area, .X = next->MapX + entry.ScreenX, .Y = next->MapY + entry.ScreenY + 1},
						 .Wall = EnteredThrough(entry.Way)};
			ColorDoor(image, *next, door);
			_doors.push_back(door);
		}
	}
}

DoorColor MapDoors::ColorNow(const snesport::Machine &machine, const MapDoor &door) {
	unsigned bits = machine.Peek(label::SRAMMirror_Doors + (door.Opened / 8U));
	return (bits >> (door.Opened % 8U) & 1U) != 0 ? DoorColor::Blue : door.Color;
}
} // namespace schmidt

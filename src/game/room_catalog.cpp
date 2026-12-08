#include "game/room_catalog.h"

#include "game/guest_ram.h"
#include "game/room_names.h"
#include "rom/lorom.h"

#include <lucent/log.h>

#include <algorithm>
#include <array>
#include <deque>
#include <map>
#include <stdexcept>
#include <string>

namespace schmidt {
namespace {
inline constexpr std::uint8_t kElevatorDoor = 0x80;
inline constexpr std::size_t kMaxDoorsPerRoom = 64;

inline constexpr std::array<std::string_view, RoomCatalog::kAreaCount> kAreaNames{
	"Crateria", "Brinstar", "Norfair", "Wrecked Ship", "Maridia", "Tourian", "Ceres",
};

// room header: index, area, map x, map y, width, height, up/down scroller, CRE bitset, door list
bool IsRoomHeader(const LoRom &rom, std::uint16_t header) {
	bool labelled = std::ranges::binary_search(guest::label::RoomHeaderList, (std::uint32_t{guest::kRoomBank} << 16) | header);
	return labelled && rom.Byte(guest::kRoomBank, header + 1) < RoomCatalog::kAreaCount;
}

// The door list holds door entry pointers; it ends at the first word that is not one. A door
// entry whose room is 0 marks an elevator platform, not a passage.
std::vector<std::uint16_t> DoorsOf(const LoRom &rom, std::uint16_t header) {
	std::uint16_t list = rom.Word(guest::kRoomBank, header + 9);
	std::vector<std::uint16_t> doors;
	for (std::size_t i = 0; i < kMaxDoorsPerRoom; i++) {
		std::uint16_t door = rom.Word(guest::kRoomBank, static_cast<std::uint16_t>(list + 2 * i));
		if (door < 0x8000) {
			break;
		}
		std::uint16_t destination = rom.Word(guest::kDoorBank, door);
		if (destination != 0 && !IsRoomHeader(rom, destination)) {
			break;
		}
		doors.push_back(door);
	}
	return doors;
}

// Some door lists hold entries whose cap and screen lie outside their destination room; a warp
// through one leaves Samus outside it. A walk-in entry with cap 0,0 has no door shell, so its cap
// does not say where Samus stands. Capped walk-in doors come first, then elevators, then capless.
inline constexpr int kCappedDoor = 0;
inline constexpr int kElevator = 1;
inline constexpr int kCaplessDoor = 2;
inline constexpr int kNoFittingDoor = 3;

int EntryRank(const LoRom &rom, const Room &room, std::uint16_t door) {
	std::uint8_t capX = rom.Byte(guest::kDoorBank, door + 4);
	std::uint8_t capY = rom.Byte(guest::kDoorBank, door + 5);
	std::uint8_t screenX = rom.Byte(guest::kDoorBank, door + 6);
	std::uint8_t screenY = rom.Byte(guest::kDoorBank, door + 7);
	bool fits = screenX < room.Width && screenY < room.Height && capX < room.Width * 16 && capY < room.Height * 16;
	if (!fits) {
		return kNoFittingDoor;
	}
	if ((rom.Byte(guest::kDoorBank, door + 2) & kElevatorDoor) != 0) {
		return kElevator;
	}
	return capX == 0 && capY == 0 ? kCaplessDoor : kCappedDoor;
}

Room ReadRoom(const LoRom &rom, std::uint16_t header) {
	Room room;
	room.Header = header;
	room.Index = rom.Byte(guest::kRoomBank, header);
	room.Area = rom.Byte(guest::kRoomBank, header + 1);
	room.MapX = rom.Byte(guest::kRoomBank, header + 2);
	room.MapY = rom.Byte(guest::kRoomBank, header + 3);
	room.Width = rom.Byte(guest::kRoomBank, header + 4);
	room.Height = rom.Byte(guest::kRoomBank, header + 5);
	return room;
}
} // namespace

RoomCatalog RoomCatalog::FromRom(std::span<const std::uint8_t> rom) {
	LoRom image(rom);
	std::map<std::uint16_t, std::vector<std::uint16_t>> entriesByRoom;
	std::deque<std::uint16_t> pending{AddressOf(guest::label::RoomHeader_LandingSite), AddressOf(guest::label::RoomHeader_CeresElev)};
	entriesByRoom[AddressOf(guest::label::RoomHeader_LandingSite)];
	entriesByRoom[AddressOf(guest::label::RoomHeader_CeresElev)];
	while (!pending.empty()) {
		std::uint16_t header = pending.front();
		pending.pop_front();
		for (std::uint16_t door : DoorsOf(image, header)) {
			std::uint16_t destination = image.Word(guest::kDoorBank, door);
			if (destination == 0) {
				continue;
			}
			auto [entry, added] = entriesByRoom.try_emplace(destination);
			entry->second.push_back(door);
			if (added) {
				pending.push_back(destination);
			}
		}
	}

	RoomCatalog catalog;
	for (const auto &[header, doors] : entriesByRoom) {
		if (doors.empty()) {
			throw std::runtime_error("no door leads into room " + std::to_string(header));
		}
		Room room = ReadRoom(image, header);
		room.Name = RoomName(header);
		if (room.Name.empty()) {
			throw std::runtime_error("room " + std::to_string(header) + " has no name in the room name table");
		}
		room.EntryDoor = *std::ranges::min_element(doors, {}, [&](std::uint16_t door) {
			return EntryRank(image, room, door);
		});
		if (EntryRank(image, room, room.EntryDoor) == kNoFittingDoor) {
			throw std::runtime_error("no door into room " + std::to_string(header) + " lies inside it");
		}
		std::vector<std::uint16_t> ranked = doors;
		std::ranges::stable_sort(ranked, {}, [&](std::uint16_t door) {
			return EntryRank(image, room, door);
		});
		for (std::uint16_t door : ranked) {
			if (EntryRank(image, room, door) != kNoFittingDoor) {
				// door entry: room, flags, direction, cap x, cap y, screen x, screen y, distance, setup code
				room.Doorways.push_back(Doorway{.Door = door,
												.Direction = static_cast<std::uint8_t>(image.Byte(guest::kDoorBank, door + 3) & 0x03),
												.CapX = image.Byte(guest::kDoorBank, door + 4),
												.CapY = image.Byte(guest::kDoorBank, door + 5)});
			}
		}
		room.EntryDirection = room.Doorways.front().Direction;
		room.EntryCapX = room.Doorways.front().CapX;
		room.EntryCapY = room.Doorways.front().CapY;
		room.Entries = doors;
		room.Exits = DoorsOf(image, header);
		catalog._rooms.push_back(room);
	}
	std::ranges::sort(catalog._rooms, [](const Room &left, const Room &right) {
		return left.Area != right.Area ? left.Area < right.Area : left.Index < right.Index;
	});
	lucent::info("rooms", "{} rooms reachable through doors", catalog._rooms.size());
	return catalog;
}

std::string_view RoomCatalog::AreaName(std::uint8_t area) {
	if (area >= kAreaNames.size()) {
		throw std::out_of_range("no area " + std::to_string(area));
	}
	return kAreaNames.at(area);
}

std::span<const Room> RoomCatalog::RoomsIn(std::uint8_t area) const {
	auto first = std::ranges::find_if(_rooms, [&](const Room &room) {
		return room.Area == area;
	});
	auto last = std::find_if(first, _rooms.end(), [&](const Room &room) {
		return room.Area != area;
	});
	return {first, last};
}
} // namespace schmidt

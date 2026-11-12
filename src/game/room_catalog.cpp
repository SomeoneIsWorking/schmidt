#include "game/room_catalog.h"

#include "game/room_names.h"

#include <lucent/log.h>

#include <algorithm>
#include <array>
#include <deque>
#include <map>
#include <stdexcept>
#include <string>

namespace schmidth {
namespace {
inline constexpr std::uint8_t kRoomBank = 0x8F;
inline constexpr std::uint8_t kDoorBank = 0x83;
inline constexpr std::uint16_t kLandingSite = 0x91F8;
inline constexpr std::uint16_t kCeresStart = 0xDF45;
// room headers lie in $8F:91F8-$8F:E1FF
inline constexpr std::uint16_t kFirstRoomHeader = 0x91F8;
inline constexpr std::uint16_t kRoomHeadersEnd = 0xE200;
inline constexpr std::uint8_t kElevatorDoor = 0x80;
inline constexpr std::size_t kMaxDoorsPerRoom = 64;

inline constexpr std::array<std::string_view, RoomCatalog::kAreaCount> kAreaNames{
	"Crateria", "Brinstar", "Norfair", "Wrecked Ship", "Maridia", "Tourian", "Ceres",
};

class LoRom final {
  public:
	explicit LoRom(std::span<const std::uint8_t> rom) : _rom(rom) {
	}

	std::uint8_t Byte(std::uint8_t bank, std::uint16_t address) const {
		std::size_t offset = (static_cast<std::size_t>(bank & 0x7F) << 15) | (address & 0x7FFFU);
		if (address < 0x8000 || offset >= _rom.size()) {
			throw std::out_of_range("ROM read outside the image");
		}
		return _rom[offset];
	}

	std::uint16_t Word(std::uint8_t bank, std::uint16_t address) const {
		return static_cast<std::uint16_t>(Byte(bank, address) | (Byte(bank, static_cast<std::uint16_t>(address + 1)) << 8));
	}

  private:
	std::span<const std::uint8_t> _rom;
};

// room header: index, area, map x, map y, width, height, up/down scroller, CRE bitset, door list
bool IsRoomHeader(const LoRom &rom, std::uint16_t header) {
	return header >= kFirstRoomHeader && header < kRoomHeadersEnd && rom.Byte(kRoomBank, header + 1) < RoomCatalog::kAreaCount;
}

// The door list holds door entry pointers; it ends at the first word that is not one. A door
// entry whose room is 0 marks an elevator platform, not a passage.
std::vector<std::uint16_t> DoorsOf(const LoRom &rom, std::uint16_t header) {
	std::uint16_t list = rom.Word(kRoomBank, header + 9);
	std::vector<std::uint16_t> doors;
	for (std::size_t i = 0; i < kMaxDoorsPerRoom; i++) {
		std::uint16_t door = rom.Word(kRoomBank, static_cast<std::uint16_t>(list + 2 * i));
		if (door < 0x8000) {
			break;
		}
		std::uint16_t destination = rom.Word(kDoorBank, door);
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
	std::uint8_t capX = rom.Byte(kDoorBank, door + 4);
	std::uint8_t capY = rom.Byte(kDoorBank, door + 5);
	std::uint8_t screenX = rom.Byte(kDoorBank, door + 6);
	std::uint8_t screenY = rom.Byte(kDoorBank, door + 7);
	bool fits = screenX < room.Width && screenY < room.Height && capX < room.Width * 16 && capY < room.Height * 16;
	if (!fits) {
		return kNoFittingDoor;
	}
	if ((rom.Byte(kDoorBank, door + 2) & kElevatorDoor) != 0) {
		return kElevator;
	}
	return capX == 0 && capY == 0 ? kCaplessDoor : kCappedDoor;
}

Room ReadRoom(const LoRom &rom, std::uint16_t header) {
	Room room;
	room.Header = header;
	room.Index = rom.Byte(kRoomBank, header);
	room.Area = rom.Byte(kRoomBank, header + 1);
	room.MapX = rom.Byte(kRoomBank, header + 2);
	room.MapY = rom.Byte(kRoomBank, header + 3);
	room.Width = rom.Byte(kRoomBank, header + 4);
	room.Height = rom.Byte(kRoomBank, header + 5);
	return room;
}
} // namespace

RoomCatalog RoomCatalog::FromRom(std::span<const std::uint8_t> rom) {
	LoRom image(rom);
	std::map<std::uint16_t, std::vector<std::uint16_t>> entriesByRoom;
	std::deque<std::uint16_t> pending{kLandingSite, kCeresStart};
	entriesByRoom[kLandingSite];
	entriesByRoom[kCeresStart];
	while (!pending.empty()) {
		std::uint16_t header = pending.front();
		pending.pop_front();
		for (std::uint16_t door : DoorsOf(image, header)) {
			std::uint16_t destination = image.Word(kDoorBank, door);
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
		// door entry: room, flags, direction, cap x, cap y, screen x, screen y, distance, setup code
		room.EntryDirection = image.Byte(kDoorBank, room.EntryDoor + 3) & 0x03;
		room.EntryCapX = image.Byte(kDoorBank, room.EntryDoor + 4);
		room.EntryCapY = image.Byte(kDoorBank, room.EntryDoor + 5);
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
} // namespace schmidth

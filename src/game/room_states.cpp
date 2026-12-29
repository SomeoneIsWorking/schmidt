#include "game/room_states.h"

#include "game/guest_ram.h"

#include <format>
#include <stdexcept>

namespace schmidt {
// room state selection ($8F:E5D2): each condition's code pointer, then its argument and state
std::vector<std::uint16_t> StatesOf(const LoRom &rom, std::uint16_t header) {
	std::vector<std::uint16_t> states;
	std::uint16_t at = header + 11;
	while (true) {
		std::uint16_t condition = rom.Word(guest::kRoomBank, at);
		switch (condition) {
		case AddressOf(guest::label::Use_StatePointer_inX):
			states.push_back(at + 2);
			return states;
		case AddressOf(guest::label::RoomStateCheck_MainAreaBossIsDead):
		case AddressOf(guest::label::RoomStateCheck_MorphballAndMissiles):
		case AddressOf(guest::label::RoomStateCheck_PowerBombs):
			states.push_back(rom.Word(guest::kRoomBank, at + 2));
			at += 4;
			break;
		case AddressOf(guest::label::RoomStateCheck_EventHasBeenSet):
		case AddressOf(guest::label::RoomStateCheck_BossIsDead):
			states.push_back(rom.Word(guest::kRoomBank, at + 3));
			at += 5;
			break;
		default:
			throw std::runtime_error(std::format("room ${:04X} has an unknown state condition ${:04X}", header, condition));
		}
	}
}

std::vector<std::uint16_t> PlmEntries(const LoRom &rom, std::uint16_t list) {
	std::vector<std::uint16_t> entries;
	if (list == 0) {
		return entries;
	}
	for (std::uint16_t at = list; rom.Word(guest::kRoomBank, at) != 0; at += kPlmEntrySize) {
		entries.push_back(at);
	}
	return entries;
}
} // namespace schmidt

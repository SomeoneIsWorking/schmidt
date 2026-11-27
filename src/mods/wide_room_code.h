#ifndef SCHMIDT_MODS_WIDE_ROOM_CODE_H
#define SCHMIDT_MODS_WIDE_ROOM_CODE_H

#include "rom/lorom.h"

#include <cstdint>
#include <optional>
#include <vector>

namespace schmidt {
// What wide rooms knows of the game code a room runs (docs/mods.md): door code that sets
// scrolls on the way in, room code that reads no room position, and the positions code carries
// in place of the room data's.
class WideRoomCode final {
  public:
	struct ScrollWrite final {
		int Index = 0;
		std::uint8_t Value = 0;
	};

	struct DoorCode final {
		std::vector<ScrollWrite> Writes;
		// where the code goes on after its scroll stores, entered with the flags the door code was
		std::optional<std::uint16_t> Tail;
	};

	// a block x byte or a pixel x word in the ROM; its reader knows which
	struct Position final {
		std::uint8_t Bank = 0;
		std::uint16_t Address = 0;
	};

	explicit WideRoomCode(const LoRom &rom) : _rom(rom) {
	}

	// no code, or code that returns at once
	bool IsEmpty(std::uint16_t code) const;

	// Door code that stores immediates into Scrolls, as the code doors run into rooms with hidden
	// screens does, then returns or ends in a tail that reads no position; nothing otherwise.
	std::optional<DoorCode> ReadDoorCode(std::uint16_t code) const;

	// The positions room setup or main code carries; nothing when the code is not known to read
	// no other room position.
	std::optional<std::vector<Position>> ReadRoomCode(std::uint16_t code) const;

	// where the initialisation of the enemy at a population entry takes its start x from instead
	// of the entry
	std::optional<Position> EnemyStart(std::uint16_t entry, int area) const;

  private:
	const LoRom &_rom;

	bool IsSamusCommandTail(std::uint16_t at) const;
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_CODE_H

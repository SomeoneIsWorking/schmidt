#ifndef SCHMIDT_MODS_WIDE_ROOM_CODE_H
#define SCHMIDT_MODS_WIDE_ROOM_CODE_H

#include "rom/lorom.h"

#include <cstdint>
#include <optional>
#include <vector>

namespace schmidt {
// What wide rooms knows of the game code a room runs (docs/mods.md): door code that sets
// scrolls on the way in.
class WideRoomCode final {
  public:
	struct ScrollWrite final {
		int Index = 0;
		std::uint8_t Value = 0;
	};

	explicit WideRoomCode(const LoRom &rom) : _rom(rom) {
	}

	// no code, or code that returns at once
	bool IsEmpty(std::uint16_t code) const;

	// Door code that only stores immediates into Scrolls, as the code doors run into rooms with
	// hidden screens does; nothing when it does anything else.
	std::optional<std::vector<ScrollWrite>> ReadDoorCode(std::uint16_t code) const;

  private:
	const LoRom &_rom;
};
} // namespace schmidt

#endif // SCHMIDT_MODS_WIDE_ROOM_CODE_H

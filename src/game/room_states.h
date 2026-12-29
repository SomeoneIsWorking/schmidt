#ifndef SCHMIDT_GAME_ROOM_STATES_H
#define SCHMIDT_GAME_ROOM_STATES_H

#include "rom/lorom.h"

#include <cstdint>
#include <vector>

namespace schmidt {
// where a room state (bank $8F) names its PLM list
inline constexpr std::uint16_t kStatePlms = 20;
// a room PLM entry: PLM, x block, y block, argument
inline constexpr std::uint16_t kPlmEntrySize = 6;

// a room's states, the one the game falls back to last
std::vector<std::uint16_t> StatesOf(const LoRom &rom, std::uint16_t header);

// the entries of a PLM list, none for list 0
std::vector<std::uint16_t> PlmEntries(const LoRom &rom, std::uint16_t list);
} // namespace schmidt

#endif // SCHMIDT_GAME_ROOM_STATES_H

#ifndef SCHMIDT_GAME_ROOM_NAMES_H
#define SCHMIDT_GAME_ROOM_NAMES_H

#include <cstdint>
#include <string_view>

namespace schmidt {
// The community name of the room whose header is at $8F:<header>; empty for an unknown header.
std::string_view RoomName(std::uint16_t header);
} // namespace schmidt

#endif // SCHMIDT_GAME_ROOM_NAMES_H

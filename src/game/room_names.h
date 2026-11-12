#ifndef SCHMIDTH_GAME_ROOM_NAMES_H
#define SCHMIDTH_GAME_ROOM_NAMES_H

#include <cstdint>
#include <string_view>

namespace schmidth {
// The community name of the room whose header is at $8F:<header>; empty for an unknown header.
std::string_view RoomName(std::uint16_t header);
} // namespace schmidth

#endif // SCHMIDTH_GAME_ROOM_NAMES_H

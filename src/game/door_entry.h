#ifndef SCHMIDT_GAME_DOOR_ENTRY_H
#define SCHMIDT_GAME_DOOR_ENTRY_H

#include <cstdint>

namespace schmidt {
// which way a door is travelled, as its entry counts it
enum class DoorWay : std::uint8_t {
	Right,
	Left,
	Down,
	Up,
};

constexpr DoorWay Back(DoorWay way) {
	switch (way) {
	case DoorWay::Right:
		return DoorWay::Left;
	case DoorWay::Left:
		return DoorWay::Right;
	case DoorWay::Down:
		return DoorWay::Up;
	case DoorWay::Up:
		break;
	}
	return DoorWay::Down;
}

// A door entry of bank $83: where the door leads.
struct DoorEntry final {
	// the room's header, 0 for an elevator platform
	std::uint16_t Room = 0;
	bool Elevator = false;
	DoorWay Way = DoorWay::Right;
	// the door cap's block in that room; 0, 0 for a door without one
	std::uint8_t CapX = 0;
	std::uint8_t CapY = 0;
	std::uint8_t ScreenX = 0;
	std::uint8_t ScreenY = 0;

	// byteAt gives the entry's byte at an offset
	template <typename ByteAt> static DoorEntry Read(ByteAt byteAt) {
		constexpr std::uint8_t kElevatorDoor = 0x80;
		constexpr std::uint8_t kWayBits = 0x03;
		return {.Room = static_cast<std::uint16_t>(unsigned{byteAt(0)} | (unsigned{byteAt(1)} << 8U)),
				.Elevator = (byteAt(2) & kElevatorDoor) != 0,
				.Way = static_cast<DoorWay>(byteAt(3) & kWayBits),
				.CapX = byteAt(4),
				.CapY = byteAt(5),
				.ScreenX = byteAt(6),
				.ScreenY = byteAt(7)};
	}
};
} // namespace schmidt

#endif // SCHMIDT_GAME_DOOR_ENTRY_H

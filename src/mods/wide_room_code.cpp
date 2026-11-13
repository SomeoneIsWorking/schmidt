#include "mods/wide_room_code.h"

namespace schmidt {
namespace {
inline constexpr std::uint8_t kRoomBank = 0x8F;
inline constexpr std::uint8_t kWramBank = 0x7E;
// Scrolls ($7E:CD20) holds one byte per screen
inline constexpr std::uint16_t kScrollsAddress = 0xCD20;
inline constexpr int kMaxScreens = 50;
inline constexpr std::uint8_t kRts = 0x60;
inline constexpr std::uint8_t kPhp = 0x08;
inline constexpr std::uint8_t kPlp = 0x28;
inline constexpr std::uint8_t kSep = 0xE2;
inline constexpr std::uint8_t kRep = 0xC2;
inline constexpr std::uint8_t kLdaImmediate = 0xA9;
inline constexpr std::uint8_t kStaLong = 0x8F;
inline constexpr std::uint8_t kAccumulator8 = 0x20;
} // namespace

bool WideRoomCode::IsEmpty(std::uint16_t code) const {
	return code == 0 || _rom.Byte(kRoomBank, code) == kRts;
}

std::optional<std::vector<WideRoomCode::ScrollWrite>> WideRoomCode::ReadDoorCode(std::uint16_t code) const {
	std::vector<ScrollWrite> writes;
	std::optional<bool> narrow;
	std::uint16_t value = 0;
	std::uint16_t at = code;
	auto next = [&]() {
		return _rom.Byte(kRoomBank, at++);
	};
	while (true) {
		std::uint8_t opcode = next();
		switch (opcode) {
		case kRts:
			return writes;
		case kPhp:
		case kPlp:
			break;
		case kSep:
		case kRep:
			if ((next() & kAccumulator8) != 0) {
				narrow = opcode == kSep;
			}
			break;
		case kLdaImmediate:
			if (!narrow) {
				return std::nullopt;
			}
			value = next();
			if (!*narrow) {
				value |= static_cast<std::uint16_t>(next() << 8);
			}
			break;
		case kStaLong: {
			std::uint16_t address = next();
			address |= static_cast<std::uint16_t>(next() << 8);
			int index = address - kScrollsAddress;
			int bytes = narrow.value_or(true) ? 1 : 2;
			if (next() != kWramBank || index < 0 || index + bytes > kMaxScreens) {
				return std::nullopt;
			}
			writes.push_back({index, static_cast<std::uint8_t>(value)});
			if (bytes == 2) {
				writes.push_back({index + 1, static_cast<std::uint8_t>(value >> 8)});
			}
			break;
		}
		default:
			return std::nullopt;
		}
	}
}
} // namespace schmidt

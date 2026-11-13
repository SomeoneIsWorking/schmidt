#include "mods/wide_room_code.h"

#include <algorithm>
#include <array>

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
inline constexpr std::uint8_t kJsl = 0x22;
inline constexpr std::uint8_t kAccumulator8 = 0x20;
// enemy population entry: enemy, x, y, initial instruction, properties, extra properties, parameters 1 and 2
inline constexpr std::uint8_t kEnemyBank = 0xA1;
inline constexpr std::uint16_t kEnemyParameter1 = 12;
// Execute_Door_ASM ($8F:E8A3) runs door code after REP #$30
inline constexpr bool kDoorCodeNarrow = false;
// RunSamusCommand: A selects lock, unlock and the like, none of which reads a position
inline constexpr std::uint32_t kRunSamusCommand = 0x90F084;
// Spawn_Hardcoded_PLM, followed by x and y blocks and the PLM
inline constexpr std::uint32_t kSpawnHardcodedPlm = 0x8483D7;
inline constexpr std::uint16_t kHardcodedPlmBytes = 8;

// room setup and main code that reads no room position
inline constexpr std::array kPositionFreeRoomCode{
	std::uint16_t{0x91CE}, // scrolling sky ocean HDMA, $88:A800
	std::uint16_t{0xC11B}, // scrolling sky ocean tilemap rows by layer 1 y, $88:AF99
	std::uint16_t{0xC124}, // explosions on random tiles in view and an earthquake, $8F:C131
};

struct EnemyStartTable final {
	std::uint16_t Enemy = 0;
	std::uint8_t Bank = 0;
	std::uint16_t Table = 0;
	bool ByArea = false;
};

// initialisation AI that places an enemy at a word from a table, ignoring the population's x
inline constexpr std::array kEnemyStartTables{
	EnemyStartTable{.Enemy = 0xEEFF, .Bank = 0xAA, .Table = 0xC95F, .ByArea = true},  // Bomb Torizo, $AA:C8DD
	EnemyStartTable{.Enemy = 0xF2D3, .Bank = 0xB3, .Table = 0xE718, .ByArea = false}, // escape etecoon, $B3:E6F9
};
} // namespace

bool WideRoomCode::IsEmpty(std::uint16_t code) const {
	return code == 0 || _rom.Byte(kRoomBank, code) == kRts;
}

std::optional<WideRoomCode::DoorCode> WideRoomCode::ReadDoorCode(std::uint16_t code) const {
	DoorCode door;
	bool narrow = kDoorCodeNarrow;
	std::vector<bool> pushed;
	std::uint16_t value = 0;
	std::uint16_t at = code;
	auto next = [&]() {
		return _rom.Byte(kRoomBank, at++);
	};
	while (true) {
		std::uint16_t instruction = at;
		std::uint8_t opcode = next();
		switch (opcode) {
		case kRts:
			return door;
		case kPhp:
			pushed.push_back(narrow);
			break;
		case kPlp:
			if (pushed.empty()) {
				return std::nullopt;
			}
			narrow = pushed.back();
			pushed.pop_back();
			break;
		case kSep:
		case kRep:
			if ((next() & kAccumulator8) != 0) {
				narrow = opcode == kSep;
			}
			break;
		case kLdaImmediate:
			if (pushed.empty() && narrow == kDoorCodeNarrow && IsSamusCommandTail(instruction)) {
				door.Tail = instruction;
				return door;
			}
			value = next();
			if (!narrow) {
				value |= static_cast<std::uint16_t>(next() << 8);
			}
			break;
		case kStaLong: {
			std::uint16_t address = next();
			address |= static_cast<std::uint16_t>(next() << 8);
			int index = address - kScrollsAddress;
			int bytes = narrow ? 1 : 2;
			if (next() != kWramBank || index < 0 || index + bytes > kMaxScreens) {
				return std::nullopt;
			}
			door.Writes.push_back({index, static_cast<std::uint8_t>(value)});
			if (bytes == 2) {
				door.Writes.push_back({index + 1, static_cast<std::uint8_t>(value >> 8)});
			}
			break;
		}
		default:
			return std::nullopt;
		}
	}
}

// LDA #command : JSL RunSamusCommand : RTS, with a 16-bit accumulator
bool WideRoomCode::IsSamusCommandTail(std::uint16_t at) const {
	auto target = static_cast<std::uint32_t>(_rom.Word(kRoomBank, at + 4) | (_rom.Byte(kRoomBank, at + 6) << 16));
	return _rom.Byte(kRoomBank, at) == kLdaImmediate && _rom.Byte(kRoomBank, at + 3) == kJsl && target == kRunSamusCommand &&
		   _rom.Byte(kRoomBank, at + 7) == kRts;
}

std::optional<std::vector<WideRoomCode::Position>> WideRoomCode::ReadRoomCode(std::uint16_t code) const {
	if (IsEmpty(code) || std::ranges::find(kPositionFreeRoomCode, code) != kPositionFreeRoomCode.end()) {
		return std::vector<Position>{};
	}
	std::vector<Position> positions;
	std::uint16_t at = code;
	for (; _rom.Byte(kRoomBank, at) == kJsl; at += kHardcodedPlmBytes) {
		auto target = static_cast<std::uint32_t>(_rom.Word(kRoomBank, at + 1) | (_rom.Byte(kRoomBank, at + 3) << 16));
		if (target != kSpawnHardcodedPlm) {
			return std::nullopt;
		}
		positions.push_back({.Bank = kRoomBank, .Address = static_cast<std::uint16_t>(at + 4), .Block = true});
	}
	if (positions.empty() || _rom.Byte(kRoomBank, at) != kRts) {
		return std::nullopt;
	}
	return positions;
}

std::optional<WideRoomCode::Position> WideRoomCode::EnemyStart(std::uint16_t entry, int area) const {
	const auto *table = std::ranges::find(kEnemyStartTables, _rom.Word(kEnemyBank, entry), &EnemyStartTable::Enemy);
	if (table == kEnemyStartTables.end()) {
		return std::nullopt;
	}
	auto index = static_cast<std::uint16_t>(table->ByArea ? area : _rom.Word(kEnemyBank, entry + kEnemyParameter1));
	return Position{.Bank = table->Bank, .Address = static_cast<std::uint16_t>(table->Table + index), .Block = false};
}
} // namespace schmidt

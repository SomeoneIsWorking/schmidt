#include "mods/wide_room_code.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <array>

namespace schmidt {
namespace {
inline constexpr int kMaxScreens = 50;
inline constexpr std::uint8_t kRts = 0x60;
inline constexpr std::uint8_t kPhp = 0x08;
inline constexpr std::uint8_t kPlp = 0x28;
inline constexpr std::uint8_t kSep = 0xE2;
inline constexpr std::uint8_t kRep = 0xC2;
inline constexpr std::uint8_t kLdaImmediate = 0xA9;
inline constexpr std::uint8_t kStaLong = 0x8F;
inline constexpr std::uint8_t kStaAbsolute = 0x8D;
inline constexpr std::uint8_t kJsl = 0x22;
inline constexpr std::uint8_t kAccumulator8 = 0x20;
// enemy population entry: enemy, x, y, initial instruction, properties, extra properties, parameters 1 and 2
inline constexpr std::uint16_t kEnemyParameter1 = 12;
// Execute_Door_ASM ($8F:E8A3) runs door code after REP #$30
inline constexpr bool kDoorCodeNarrow = false;
// a JSL to Spawn_Hardcoded_PLM, then its x and y blocks and the PLM
inline constexpr std::uint16_t kHardcodedPlmBytes = 8;
// LDA #imm16 then STA abs
inline constexpr std::uint16_t kStoreBytes = 6;
// what room code may store after its PLM spawns: the earthquake Parlor's escape state sets
inline constexpr std::array kPositionFreeStores{
	AddressOf(guest::label::EarthquakeType),
	AddressOf(guest::label::EarthquakeTimer),
};

// room setup and main code that reads no room position
inline constexpr std::array kPositionFreeRoomCode{
	AddressOf(guest::label::SetupASM_ScrollingSkyOcean),
	AddressOf(guest::label::MainASM_ScrollingSkyOcean),
	AddressOf(guest::label::MainASM_SetScreenShaking_GenerateRandomExplosions),
};

struct EnemyStartTable final {
	std::uint16_t Enemy = 0;
	std::uint32_t Table = 0;
	bool ByArea = false;
};

// initialisation AI that places an enemy at a word from a table, ignoring the population's x
inline constexpr std::array kEnemyStartTables{
	EnemyStartTable{
		.Enemy = AddressOf(guest::label::EnemyHeaders_BombTorizo), .Table = guest::label::TorizoInitial_XPosition, .ByArea = true},
	EnemyStartTable{.Enemy = AddressOf(guest::label::EnemyHeaders_EtecoonEscape),
					.Table = guest::label::InitAI_EtecoonEscape_XPosition,
					.ByArea = false},
};
} // namespace

bool WideRoomCode::IsEmpty(std::uint16_t code) const {
	return code == 0 || _rom.Byte(guest::kRoomBank, code) == kRts;
}

std::optional<WideRoomCode::DoorCode> WideRoomCode::ReadDoorCode(std::uint16_t code) const {
	DoorCode door;
	bool narrow = kDoorCodeNarrow;
	std::vector<bool> pushed;
	std::uint16_t value = 0;
	std::uint16_t at = code;
	auto next = [&]() {
		return _rom.Byte(guest::kRoomBank, at++);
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
			int index = address - AddressOf(guest::label::Scrolls);
			int bytes = narrow ? 1 : 2;
			if (next() != BankOf(guest::label::Scrolls) || index < 0 || index + bytes > kMaxScreens) {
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
	// A selects lock, unlock and the like, none of which reads a position
	auto target = _rom.Word(guest::kRoomBank, at + 4) | (std::uint32_t{_rom.Byte(guest::kRoomBank, at + 6)} << 16);
	return _rom.Byte(guest::kRoomBank, at) == kLdaImmediate && _rom.Byte(guest::kRoomBank, at + 3) == kJsl &&
		   target == guest::label::Run_Samus_Command && _rom.Byte(guest::kRoomBank, at + 7) == kRts;
}

std::optional<std::vector<WideRoomCode::Position>> WideRoomCode::ReadRoomCode(std::uint16_t code) const {
	if (IsEmpty(code) || std::ranges::find(kPositionFreeRoomCode, code) != kPositionFreeRoomCode.end()) {
		return std::vector<Position>{};
	}
	std::vector<Position> positions;
	std::uint16_t at = code;
	for (; _rom.Byte(guest::kRoomBank, at) == kJsl; at += kHardcodedPlmBytes) {
		auto target = _rom.Word(guest::kRoomBank, at + 1) | (std::uint32_t{_rom.Byte(guest::kRoomBank, at + 3)} << 16);
		if (target != guest::label::Spawn_Hardcoded_PLM) {
			return std::nullopt;
		}
		positions.push_back({.Bank = guest::kRoomBank, .Address = static_cast<std::uint16_t>(at + 4)});
	}
	while (_rom.Byte(guest::kRoomBank, at) == kLdaImmediate && _rom.Byte(guest::kRoomBank, at + 3) == kStaAbsolute &&
		   std::ranges::find(kPositionFreeStores, _rom.Word(guest::kRoomBank, at + 4)) != kPositionFreeStores.end()) {
		at += kStoreBytes;
	}
	if (positions.empty() || _rom.Byte(guest::kRoomBank, at) != kRts) {
		return std::nullopt;
	}
	return positions;
}

std::optional<WideRoomCode::Position> WideRoomCode::EnemyStart(std::uint16_t entry, int area) const {
	const auto *table = std::ranges::find(kEnemyStartTables, _rom.Word(guest::kEnemyBank, entry), &EnemyStartTable::Enemy);
	if (table == kEnemyStartTables.end()) {
		return std::nullopt;
	}
	auto index = static_cast<std::uint16_t>(table->ByArea ? area : _rom.Word(guest::kEnemyBank, entry + kEnemyParameter1));
	return Position{.Bank = BankOf(table->Table), .Address = static_cast<std::uint16_t>(AddressOf(table->Table) + index)};
}
} // namespace schmidt

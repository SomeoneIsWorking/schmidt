#include "mods/wide_rooms.h"

#include "rom/lorom.h"
#include "rom/lz.h"

#include <lucent/log.h>

#include <algorithm>
#include <format>
#include <map>
#include <optional>
#include <set>
#include <stdexcept>
#include <string>

namespace schmidth {
namespace {
inline constexpr std::uint8_t kRoomBank = 0x8F;
inline constexpr std::uint8_t kDoorBank = 0x83;
inline constexpr std::uint8_t kEnemyBank = 0xA1;
inline constexpr std::uint8_t kRts = 0x60;
inline constexpr std::size_t kBankSize = 0x8000;
// the game fills 3 MB; widened level data goes in the fourth, banks $E0-$FF
inline constexpr std::size_t kOriginalSize = 0x300000;
inline constexpr std::size_t kExpandedSize = 0x400000;
// unused $FF bytes at the end of bank $8F, where the room headers and scroll tables live
inline constexpr std::uint16_t kRoomBankFreeStart = 0xE99A;

// room state selection ($8F:E5D2): each condition's code pointer, then its argument and state
inline constexpr std::uint16_t kStateDefault = 0xE5E6;
inline constexpr std::uint16_t kStateTourianBoss = 0xE5FF;
inline constexpr std::uint16_t kStateEvent = 0xE612;
inline constexpr std::uint16_t kStateBossDead = 0xE629;
inline constexpr std::uint16_t kStateMorphMissiles = 0xE652;
inline constexpr std::uint16_t kStatePowerBombs = 0xE669;
// room state: level data, tileset, music, FX, enemies, enemy sets, layer 2 scroll, scroll table,
// x-ray, main code, PLMs, background, setup code
inline constexpr std::uint16_t kStateLevelData = 0;
inline constexpr std::uint16_t kStateEnemies = 8;
inline constexpr std::uint16_t kStateScrolls = 14;
inline constexpr std::uint16_t kStateMainCode = 18;
inline constexpr std::uint16_t kStatePlms = 20;
inline constexpr std::uint16_t kStateSetupCode = 24;
inline constexpr std::uint16_t kHeaderWidth = 4;
// door entry: room, flags, direction, cap x, cap y, screen x, screen y, distance, setup code
inline constexpr std::uint16_t kDoorFlags = 2;
inline constexpr std::uint16_t kDoorDirection = 3;
inline constexpr std::uint16_t kDoorCapX = 4;
inline constexpr std::uint16_t kDoorScreenX = 6;
inline constexpr std::uint16_t kDoorSetupCode = 10;
inline constexpr std::uint8_t kElevatorDoor = 0x80;
inline constexpr std::uint8_t kTravelRight = 0;
inline constexpr std::uint8_t kTravelLeft = 1;
// PLMs that index the scroll table by screen, and the save station, whose load point is code
inline constexpr std::uint16_t kScrollPlm = 0xB703;
inline constexpr std::uint16_t kSolidScrollPlm = 0xB707;
inline constexpr std::uint16_t kScrollBlockPlm = 0xB6FF;
inline constexpr std::uint16_t kSaveStationPlm = 0xB76F;
inline constexpr std::uint16_t kPlmEntrySize = 6;
inline constexpr std::uint16_t kEnemyEntrySize = 16;
inline constexpr std::uint16_t kEnemyListEnd = 0xFFFF;

inline constexpr int kScreenBlocks = 16;
inline constexpr int kWideBlocks = 2 * kScreenBlocks;
inline constexpr int kBlockPixels = 16;
// the wall and door shell columns at each edge stay at the room's new edges
inline constexpr int kEdgeColumns = 2;
inline constexpr int kShiftBlocks = (kWideBlocks - kScreenBlocks) / 2;
inline constexpr std::size_t kScreenLayerBytes = std::size_t{2} * kScreenBlocks * kScreenBlocks;

// the original column a widened column shows: edges at the edges, the interior centred, the first
// interior column on each side repeated out to the walls
int SourceColumn(int column) {
	if (column < kEdgeColumns) {
		return column;
	}
	if (column >= kWideBlocks - kEdgeColumns) {
		return column - (kWideBlocks - kScreenBlocks);
	}
	return std::clamp(column - kShiftBlocks, kEdgeColumns, kScreenBlocks - 1 - kEdgeColumns);
}

int WideBlockX(int x) {
	if (x < kEdgeColumns) {
		return x;
	}
	return x >= kScreenBlocks - kEdgeColumns ? x + (kWideBlocks - kScreenBlocks) : x + kShiftBlocks;
}

std::vector<std::uint16_t> StatesOf(const LoRom &rom, std::uint16_t header) {
	std::vector<std::uint16_t> states;
	std::uint16_t at = header + 11;
	while (true) {
		std::uint16_t condition = rom.Word(kRoomBank, at);
		switch (condition) {
		case kStateDefault:
			states.push_back(at + 2);
			return states;
		case kStateTourianBoss:
		case kStateMorphMissiles:
		case kStatePowerBombs:
			states.push_back(rom.Word(kRoomBank, at + 2));
			at += 4;
			break;
		case kStateEvent:
		case kStateBossDead:
			states.push_back(rom.Word(kRoomBank, at + 3));
			at += 5;
			break;
		default:
			throw std::runtime_error(std::format("room ${:04X} has an unknown state condition ${:04X}", header, condition));
		}
	}
}

bool IsEmptyCode(const LoRom &rom, std::uint16_t code) {
	return code == 0 || rom.Byte(kRoomBank, code) == kRts;
}

std::vector<std::uint16_t> PlmEntries(const LoRom &rom, std::uint16_t list) {
	std::vector<std::uint16_t> entries;
	if (list == 0) {
		return entries;
	}
	for (std::uint16_t at = list; rom.Word(kRoomBank, at) != 0; at += kPlmEntrySize) {
		entries.push_back(at);
	}
	return entries;
}

std::vector<std::uint16_t> EnemyEntries(const LoRom &rom, std::uint16_t list) {
	std::vector<std::uint16_t> entries;
	for (std::uint16_t at = list; rom.Word(kEnemyBank, at) != kEnemyListEnd; at += kEnemyEntrySize) {
		entries.push_back(at);
	}
	return entries;
}

class Widener final {
  public:
	Widener(std::span<const std::uint8_t> rom, const RoomCatalog &rooms) : _source(rom), _rooms(rooms), _out(rom.begin(), rom.end()) {
		if (rom.size() != kOriginalSize) {
			throw std::runtime_error("wide rooms expects the 3 MB ROM");
		}
		_out.resize(kExpandedSize, 0xFF);
	}

	std::vector<std::uint8_t> Run() {
		std::map<std::uint16_t, const Room *> candidates;
		std::size_t oneScreen = 0;
		for (const Room &room : _rooms.Rooms()) {
			if (room.Width != 1 || room.Height != 1) {
				continue;
			}
			oneScreen++;
			if (std::optional<std::string> reason = Refusal(room)) {
				_native[*reason].push_back(room.Header);
			} else {
				candidates.emplace(room.Header, &room);
			}
		}
		DropShared(candidates);
		for (const auto &[header, room] : candidates) {
			Widen(*room);
		}
		lucent::info("wide-rooms", "widened {} of {} one-screen rooms", candidates.size(), oneScreen);
		for (const auto &[reason, headers] : _native) {
			std::string list;
			for (std::uint16_t header : headers) {
				list += std::format(" ${:04X}", header);
			}
			lucent::info("wide-rooms", "left native, {}: {}{}", reason, headers.size(), list);
		}
		return std::move(_out);
	}

  private:
	std::span<const std::uint8_t> _source;
	LoRom _rom{_source};
	const RoomCatalog &_rooms;
	std::vector<std::uint8_t> _out;
	std::map<std::string, std::vector<std::uint16_t>> _native;
	std::map<std::uint32_t, std::uint32_t> _movedLevelData;
	std::map<std::uint16_t, std::uint16_t> _movedScrolls;
	std::set<std::uint16_t> _shiftedPlmLists;
	std::set<std::uint16_t> _shiftedEnemyLists;
	std::size_t _levelDataEnd = kOriginalSize;
	std::uint16_t _roomBankFree = kRoomBankFreeStart;

	std::optional<std::string> Refusal(const Room &room) const {
		for (std::uint16_t door : room.Exits) {
			if ((_rom.Byte(kDoorBank, door + kDoorFlags) & kElevatorDoor) != 0 ||
				(_rom.Byte(kDoorBank, door + kDoorDirection) & 0x03) > kTravelLeft) {
				return "a door in the floor or ceiling";
			}
		}
		for (std::uint16_t door : room.Entries) {
			if (!IsEmptyCode(_rom, _rom.Word(kDoorBank, door + kDoorSetupCode))) {
				return "door code on the way in";
			}
		}
		for (std::uint16_t state : StatesOf(_rom, room.Header)) {
			if (!IsEmptyCode(_rom, _rom.Word(kRoomBank, state + kStateSetupCode)) ||
				!IsEmptyCode(_rom, _rom.Word(kRoomBank, state + kStateMainCode))) {
				return "room code";
			}
			for (std::uint16_t entry : PlmEntries(_rom, _rom.Word(kRoomBank, state + kStatePlms))) {
				std::uint16_t plm = _rom.Word(kRoomBank, entry);
				if (plm == kScrollPlm || plm == kSolidScrollPlm || plm == kScrollBlockPlm) {
					return "scroll PLMs";
				}
				if (plm == kSaveStationPlm) {
					return "a save station";
				}
			}
			std::vector<std::uint8_t> level = lz::Decompress(_source, LevelDataOffset(state));
			if (LayerBytes(level) != kScreenLayerBytes) {
				return "level data not one screen";
			}
		}
		return std::nullopt;
	}

	std::size_t LevelDataOffset(std::uint16_t state) const {
		std::uint32_t pointer = _rom.Word(kRoomBank, state + kStateLevelData) |
								(static_cast<std::uint32_t>(_rom.Byte(kRoomBank, state + kStateLevelData + 2)) << 16);
		return LoRom::Offset(static_cast<std::uint8_t>(pointer >> 16), static_cast<std::uint16_t>(pointer));
	}

	static std::size_t LayerBytes(std::span<const std::uint8_t> level) {
		return level.size() < 2 ? 0 : level[0] | (level[1] << 8);
	}

	// PLM and enemy lists are shifted in place, so a list another room also reads keeps both native
	void DropShared(std::map<std::uint16_t, const Room *> &candidates) {
		std::map<std::pair<int, std::uint16_t>, std::set<std::uint16_t>> readers;
		for (const Room &room : _rooms.Rooms()) {
			for (std::uint16_t state : StatesOf(_rom, room.Header)) {
				std::uint16_t plms = _rom.Word(kRoomBank, state + kStatePlms);
				std::uint16_t enemies = _rom.Word(kRoomBank, state + kStateEnemies);
				if (!PlmEntries(_rom, plms).empty()) {
					readers[{0, plms}].insert(room.Header);
				}
				if (!EnemyEntries(_rom, enemies).empty()) {
					readers[{1, enemies}].insert(room.Header);
				}
			}
		}
		bool dropped = true;
		while (dropped) {
			dropped = false;
			for (const auto &[list, headers] : readers) {
				bool shared = std::ranges::any_of(headers, [&](std::uint16_t header) {
					return !candidates.contains(header);
				});
				if (!shared) {
					continue;
				}
				for (std::uint16_t header : headers) {
					if (candidates.erase(header) != 0) {
						_native["data shared with a native room"].push_back(header);
						dropped = true;
					}
				}
			}
		}
	}

	void Widen(const Room &room) {
		Put(kRoomBank, room.Header + kHeaderWidth, 2);
		for (std::uint16_t state : StatesOf(_rom, room.Header)) {
			MoveLevelData(state);
			MoveScrolls(state);
			ShiftPlms(_rom.Word(kRoomBank, state + kStatePlms));
			ShiftEnemies(_rom.Word(kRoomBank, state + kStateEnemies));
		}
		for (std::uint16_t door : room.Entries) {
			if ((_rom.Byte(kDoorBank, door + kDoorDirection) & 0x03) != kTravelLeft) {
				continue;
			}
			Put(kDoorBank, door + kDoorScreenX, 1);
			std::uint8_t capX = _rom.Byte(kDoorBank, door + kDoorCapX);
			if (capX != 0) {
				Put(kDoorBank, door + kDoorCapX, static_cast<std::uint8_t>(WideBlockX(capX)));
			}
		}
	}

	void MoveLevelData(std::uint16_t state) {
		std::uint32_t pointer = _rom.Word(kRoomBank, state + kStateLevelData) |
								(static_cast<std::uint32_t>(_rom.Byte(kRoomBank, state + kStateLevelData + 2)) << 16);
		auto [moved, added] = _movedLevelData.try_emplace(pointer);
		if (added) {
			moved->second = Place(lz::Compress(WideLevel(lz::Decompress(_source, LevelDataOffset(state)))));
		}
		Put(kRoomBank, state + kStateLevelData, static_cast<std::uint8_t>(moved->second));
		Put(kRoomBank, state + kStateLevelData + 1, static_cast<std::uint8_t>(moved->second >> 8));
		Put(kRoomBank, state + kStateLevelData + 2, static_cast<std::uint8_t>(moved->second >> 16));
	}

	// layer 1 words, BTS bytes, then layer 2 words when the room has a custom background
	static std::vector<std::uint8_t> WideLevel(std::span<const std::uint8_t> level) {
		std::size_t layerBytes = LayerBytes(level);
		bool customBackground = level.size() >= 2 + 2 * layerBytes + layerBytes / 2;
		std::size_t wideLayerBytes = 2 * layerBytes;
		std::vector<std::uint8_t> wide;
		wide.push_back(static_cast<std::uint8_t>(wideLayerBytes));
		wide.push_back(static_cast<std::uint8_t>(wideLayerBytes >> 8));
		auto widenPlane = [&](std::size_t start, std::size_t bytesPerBlock) {
			for (int row = 0; row < kScreenBlocks; row++) {
				for (int column = 0; column < kWideBlocks; column++) {
					std::size_t source = start + (static_cast<std::size_t>(row * kScreenBlocks + SourceColumn(column)) * bytesPerBlock);
					wide.insert(wide.end(), level.begin() + static_cast<std::ptrdiff_t>(source),
								level.begin() + static_cast<std::ptrdiff_t>(source + bytesPerBlock));
				}
			}
		};
		widenPlane(2, 2);
		widenPlane(2 + layerBytes, 1);
		if (customBackground) {
			widenPlane(2 + layerBytes + layerBytes / 2, 2);
		}
		return wide;
	}

	// a 24-bit LoROM pointer to compressed data placed in the expansion, never across a bank
	std::uint32_t Place(const std::vector<std::uint8_t> &data) {
		if (_levelDataEnd / kBankSize != (_levelDataEnd + data.size() - 1) / kBankSize) {
			_levelDataEnd = (_levelDataEnd / kBankSize + 1) * kBankSize;
		}
		if (_levelDataEnd + data.size() > kExpandedSize) {
			throw std::runtime_error("widened level data does not fit the expanded ROM");
		}
		std::ranges::copy(data, _out.begin() + static_cast<std::ptrdiff_t>(_levelDataEnd));
		auto bank = static_cast<std::uint32_t>(0x80 | (_levelDataEnd / kBankSize));
		auto address = static_cast<std::uint32_t>(0x8000 | (_levelDataEnd % kBankSize));
		_levelDataEnd += data.size();
		return (bank << 16) | address;
	}

	// a pointer below $8000 fills the table with one value, which serves any width
	void MoveScrolls(std::uint16_t state) {
		std::uint16_t table = _rom.Word(kRoomBank, state + kStateScrolls);
		if (table < 0x8000) {
			return;
		}
		auto [moved, added] = _movedScrolls.try_emplace(table);
		if (added) {
			if (_roomBankFree > 0xFFFE || _rom.Byte(kRoomBank, _roomBankFree) != 0xFF || _rom.Byte(kRoomBank, _roomBankFree + 1) != 0xFF) {
				throw std::runtime_error("bank $8F has no free space left for widened scroll tables");
			}
			moved->second = _roomBankFree;
			std::uint8_t scroll = _rom.Byte(kRoomBank, table);
			Put(kRoomBank, _roomBankFree, scroll);
			Put(kRoomBank, _roomBankFree + 1, scroll);
			_roomBankFree += 2;
		}
		Put(kRoomBank, state + kStateScrolls, static_cast<std::uint8_t>(moved->second));
		Put(kRoomBank, state + kStateScrolls + 1, static_cast<std::uint8_t>(moved->second >> 8));
	}

	// PLM entry: header, x block, y block, argument
	void ShiftPlms(std::uint16_t list) {
		if (!_shiftedPlmLists.insert(list).second) {
			return;
		}
		for (std::uint16_t entry : PlmEntries(_rom, list)) {
			Put(kRoomBank, entry + 2, static_cast<std::uint8_t>(WideBlockX(_rom.Byte(kRoomBank, entry + 2))));
		}
	}

	// enemy entry: enemy, x, y, then its parameters
	void ShiftEnemies(std::uint16_t list) {
		if (!_shiftedEnemyLists.insert(list).second) {
			return;
		}
		for (std::uint16_t entry : EnemyEntries(_rom, list)) {
			int x = _rom.Word(kEnemyBank, entry + 2);
			int block = x / kBlockPixels;
			int wide = x + ((WideBlockX(std::clamp(block, 0, kScreenBlocks - 1)) - std::clamp(block, 0, kScreenBlocks - 1)) * kBlockPixels);
			Put(kEnemyBank, entry + 2, static_cast<std::uint8_t>(wide));
			Put(kEnemyBank, entry + 3, static_cast<std::uint8_t>(wide >> 8));
		}
	}

	void Put(std::uint8_t bank, std::uint16_t address, std::uint8_t value) {
		_out.at(LoRom::Offset(bank, address)) = value;
	}
};
} // namespace

std::vector<std::uint8_t> WideRooms::Widen(std::span<const std::uint8_t> rom, const RoomCatalog &rooms) {
	return Widener(rom, rooms).Run();
}
} // namespace schmidth

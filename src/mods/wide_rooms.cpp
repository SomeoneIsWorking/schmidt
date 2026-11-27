#include "mods/wide_rooms.h"

#include "game/guest_ram.h"
#include "mods/wide_room_code.h"
#include "mods/wide_room_layout.h"

#include "rom/lorom.h"
#include "rom/lz.h"

#include <lucent/log.h>

#include <algorithm>
#include <cstdlib>
#include <format>
#include <map>
#include <optional>
#include <set>
#include <span>
#include <stdexcept>
#include <string>
#include <utility>
#include <variant>
#include <vector>

namespace schmidt {
namespace {
inline constexpr std::size_t kOriginalSize = 0x300000;
// Scrolls holds 50 screens
inline constexpr int kMaxScreens = 50;

// room state selection ($8F:E5D2): each condition's code pointer, then its argument and state
// room state: level data, tileset, music, FX, enemies, enemy sets, layer 2 scroll, scroll table,
// x-ray, main code, PLMs, background, setup code
inline constexpr std::uint16_t kStateLevelData = 0;
inline constexpr std::uint16_t kStateEnemies = 8;
inline constexpr std::uint16_t kStateScrolls = 14;
inline constexpr std::uint16_t kStateMainCode = 18;
inline constexpr std::uint16_t kStatePlms = 20;
inline constexpr std::uint16_t kStateSetupCode = 24;
// door entry: room, flags, direction, cap x, cap y, screen x, screen y, distance, setup code
inline constexpr std::uint16_t kDoorFlags = 2;
inline constexpr std::uint16_t kDoorDirection = 3;
inline constexpr std::uint16_t kDoorSetupCode = 10;
inline constexpr std::uint8_t kElevatorDoor = 0x80;
inline constexpr std::uint8_t kTravelLeft = 1;
// a room PLM entry: PLM, x block, y block, argument; an enemy entry: enemy, x, y, then its parameters
inline constexpr std::uint16_t kPlmEntrySize = 6;
inline constexpr std::uint16_t kEnemyEntrySize = 16;
inline constexpr std::uint16_t kEnemyListEnd = 0xFFFF;
using guest::kScrollRed;
inline constexpr int kDoorBlockType = 0x9;

using guest::kScreenBlocks;
using guest::kScreenPixels;
// the wall and door shell columns at each edge of a widened screen are never repeated
inline constexpr int kEdgeColumns = 2;
inline constexpr std::size_t kBlocksPerScreen = std::size_t{kScreenBlocks} * kScreenBlocks;

struct PlacementName final {
	WideRoomsAt At;
	std::string_view Name;
};
inline constexpr std::array kPlacementNames{PlacementName{WideRoomsAt::Middle, "middle"}, PlacementName{WideRoomsAt::Edges, "edges"}};

std::vector<std::uint16_t> StatesOf(const LoRom &rom, std::uint16_t header) {
	std::vector<std::uint16_t> states;
	std::uint16_t at = header + 11;
	while (true) {
		std::uint16_t condition = rom.Word(guest::kRoomBank, at);
		switch (condition) {
		case AddressOf(guest::label::Use_StatePointer_inX):
			states.push_back(at + 2);
			return states;
		case AddressOf(guest::label::RoomStateCheck_MainAreaBossIsDead):
		case AddressOf(guest::label::RoomStateCheck_MorphballAndMissiles):
		case AddressOf(guest::label::RoomStateCheck_PowerBombs):
			states.push_back(rom.Word(guest::kRoomBank, at + 2));
			at += 4;
			break;
		case AddressOf(guest::label::RoomStateCheck_EventHasBeenSet):
		case AddressOf(guest::label::RoomStateCheck_BossIsDead):
			states.push_back(rom.Word(guest::kRoomBank, at + 3));
			at += 5;
			break;
		default:
			throw std::runtime_error(std::format("room ${:04X} has an unknown state condition ${:04X}", header, condition));
		}
	}
}

std::vector<std::uint16_t> PlmEntries(const LoRom &rom, std::uint16_t list) {
	std::vector<std::uint16_t> entries;
	if (list == 0) {
		return entries;
	}
	for (std::uint16_t at = list; rom.Word(guest::kRoomBank, at) != 0; at += kPlmEntrySize) {
		entries.push_back(at);
	}
	return entries;
}

std::vector<std::uint16_t> EnemyEntries(const LoRom &rom, std::uint16_t list) {
	std::vector<std::uint16_t> entries;
	for (std::uint16_t at = list; rom.Word(guest::kEnemyBank, at) != kEnemyListEnd; at += kEnemyEntrySize) {
		entries.push_back(at);
	}
	return entries;
}

std::uint32_t LevelDataPointer(const LoRom &rom, std::uint16_t state) {
	return rom.Word(guest::kRoomBank, state + kStateLevelData) |
		   (static_cast<std::uint32_t>(rom.Byte(guest::kRoomBank, state + kStateLevelData + 2)) << 16);
}

std::size_t LayerBytes(std::span<const std::uint8_t> level) {
	return level.size() < 2 ? 0 : std::size_t{level[0]} | (std::size_t{level[1]} << 8);
}

// The room's scroll table in one state: a pointer below $8000 fills every screen with a scrolling
// value ($82:E7D3), so none is red.
std::vector<std::uint8_t> ScrollTable(const LoRom &rom, const Room &room, std::uint16_t state) {
	int screens = room.Width * room.Height;
	std::uint16_t table = rom.Word(guest::kRoomBank, state + kStateScrolls);
	std::vector<std::uint8_t> scrolls(static_cast<std::size_t>(screens), 1);
	if (table >= 0x8000) {
		for (int i = 0; i < screens; i++) {
			scrolls[static_cast<std::size_t>(i)] = rom.Byte(guest::kRoomBank, static_cast<std::uint16_t>(table + i));
		}
	}
	return scrolls;
}

class Widener final {
  public:
	Widener(std::span<const std::uint8_t> rom, const RoomCatalog &rooms, WideRoomShape shape) : _source(rom), _rooms(rooms), _shape(shape) {
		if (rom.size() != kOriginalSize) {
			throw std::runtime_error("wide rooms expects the 3 MB ROM");
		}
	}

	WideRoomPlan Run() {
		std::map<std::uint16_t, std::pair<const Room *, WideRoomLayout>> candidates;
		std::size_t walledRooms = 0;
		for (const Room &room : _rooms.Rooms()) {
			std::optional<std::vector<bool>> widened = WalledColumns(room);
			if (!widened) {
				continue;
			}
			walledRooms++;
			std::variant<std::vector<std::vector<WideRoomLayout::Insert>>, std::string> inserts = Inserts(room, *widened);
			if (const std::string *reason = std::get_if<std::string>(&inserts)) {
				_native[*reason].push_back(room.Header);
				continue;
			}
			WideRoomLayout layout(room, std::move(*widened),
								  std::get<std::vector<std::vector<WideRoomLayout::Insert>>>(std::move(inserts)));
			if (std::optional<std::string> reason = Refusal(room, layout)) {
				_native[*reason].push_back(room.Header);
			} else {
				candidates.emplace(room.Header, std::pair{&room, layout});
			}
		}
		DropShared(candidates);
		_plan.Shape = _shape;
		for (const auto &[header, candidate] : candidates) {
			Widen(*candidate.first, candidate.second);
		}
		lucent::info("wide-rooms", "widened {} of {} rooms with a column the camera never leaves sideways, {} blocks a side at the {}",
					 candidates.size(), walledRooms, _shape.BlocksPerSide, WideRoomsAtName(_shape.At));
		for (const auto &[reason, headers] : _native) {
			std::string list;
			for (std::uint16_t header : headers) {
				list += std::format(" ${:04X}", header);
			}
			lucent::info("wide-rooms", "left native, {}: {}{}", reason, headers.size(), list);
		}
		return std::move(_plan);
	}

  private:
	std::span<const std::uint8_t> _source;
	LoRom _rom{_source};
	WideRoomCode _code{_rom};
	const RoomCatalog &_rooms;
	WideRoomShape _shape;
	std::map<std::string, std::vector<std::uint16_t>> _native;
	WideRoomPlan _plan;
	// a position in code to the room it is planned for
	std::map<std::uint32_t, std::uint16_t> _codePositionRooms;

	// The screen columns to widen: those whose every shown screen, in every state, is red left and
	// right, so the camera never scrolls sideways out of it until a scroll PLM opens a neighbour.
	std::optional<std::vector<bool>> WalledColumns(const Room &room) const {
		int width = room.Width;
		int height = room.Height;
		std::vector<bool> walled(static_cast<std::size_t>(width), true);
		std::vector<bool> shown(static_cast<std::size_t>(width), false);
		for (std::uint16_t state : StatesOf(_rom, room.Header)) {
			std::vector<std::uint8_t> scrolls = ScrollTable(_rom, room, state);
			auto red = [&](int x, int y) {
				return x < 0 || y < 0 || x >= width || y >= height ||
					   scrolls[(static_cast<std::size_t>(y) * static_cast<std::size_t>(width)) + static_cast<std::size_t>(x)] == kScrollRed;
			};
			for (int x = 0; x < width; x++) {
				for (int y = 0; y < height; y++) {
					if (red(x, y)) {
						continue;
					}
					shown[static_cast<std::size_t>(x)] = true;
					if (!red(x - 1, y) || !red(x + 1, y)) {
						walled[static_cast<std::size_t>(x)] = false;
					}
				}
			}
		}
		std::vector<bool> widened(static_cast<std::size_t>(width));
		bool any = false;
		for (std::size_t x = 0; x < widened.size(); x++) {
			widened[x] = walled[x] && shown[x];
			any = any || widened[x];
		}
		if (!any) {
			return std::nullopt;
		}
		return widened;
	}

	// Each widened screen's inserts. In the middle, its seam: the interior column most like the one
	// to its right in every state and plane, so its copies read as the room going on, nearest the
	// centre on a tie. At the edges, the same in each half, nearest its wall on a tie. Never a column with a door
	// block, and right of every floor, ceiling or elevator door, which keep their x since Samus's x
	// carries through them. A screen gaining less than a screen must be the room's last column.
	// Otherwise the reason the room stays native.
	std::variant<std::vector<std::vector<WideRoomLayout::Insert>>, std::string> Inserts(const Room &room,
																						const std::vector<bool> &widened) const {
		std::size_t blocks = kBlocksPerScreen * static_cast<std::size_t>(room.Width * room.Height);
		std::vector<std::vector<std::uint8_t>> levels;
		for (std::uint16_t state : StatesOf(_rom, room.Header)) {
			levels.push_back(Level(state));
			if (LayerBytes(levels.back()) != 2 * blocks) {
				return std::string("level data not the room's size");
			}
		}
		int added = 2 * _shape.BlocksPerSide;
		std::vector<int> first = FirstSeams(room, levels);
		std::vector<std::vector<WideRoomLayout::Insert>> inserts(widened.size());
		for (std::size_t screen = 0; screen < widened.size(); screen++) {
			if (!widened[screen]) {
				continue;
			}
			if (added < kScreenBlocks && screen + 1 < widened.size()) {
				return std::string("a screen right of one widened by less than a screen");
			}
			std::vector<std::pair<int, int>> costs;
			for (int local = first[screen]; local < kScreenBlocks - kEdgeColumns; local++) {
				std::size_t column = (screen * kScreenBlocks) + static_cast<std::size_t>(local);
				if (std::optional<int> cost = SeamCost(room, levels, column)) {
					costs.emplace_back(local, *cost);
				}
			}
			if (costs.empty() && first[screen] > kEdgeColumns) {
				return std::string("a floor, ceiling or elevator door right of every interior column");
			}
			if (costs.empty()) {
				throw std::logic_error(std::format("room ${:04X} has a door block in every interior column", room.Header));
			}
			if (_shape.At == WideRoomsAt::Edges) {
				inserts[screen] = EdgeInserts(costs, added);
				continue;
			}
			auto seam = std::ranges::min(costs, {}, [](std::pair<int, int> entry) {
				return std::pair{entry.second, std::abs((2 * entry.first) + 1 - kScreenBlocks)};
			});
			inserts[screen] = {WideRoomLayout::Insert{seam.first, added}};
		}
		return inserts;
	}

	// in each half of the screen, its seam nearest that half's wall on a tie; one seam takes them all
	// when a half has none
	static std::vector<WideRoomLayout::Insert> EdgeInserts(const std::vector<std::pair<int, int>> &costs, int added) {
		auto isLeft = [](std::pair<int, int> entry) {
			return entry.first < kScreenBlocks / 2;
		};
		auto key = [&](std::pair<int, int> entry) {
			return std::pair{entry.second, isLeft(entry) ? entry.first : kScreenBlocks - 1 - entry.first};
		};
		// costs run left to right
		auto split = std::ranges::partition_point(costs, isLeft);
		std::span lefts(costs.begin(), split);
		std::span rights(split, costs.end());
		if (lefts.empty() || rights.empty()) {
			return {WideRoomLayout::Insert{std::ranges::min(costs, {}, key).first, added}};
		}
		return {WideRoomLayout::Insert{std::ranges::min(lefts, {}, key).first, added / 2},
				WideRoomLayout::Insert{std::ranges::min(rights, {}, key).first, added - (added / 2)}};
	}

	// blocks in a column that differ from the column to their right, over every plane of every
	// state; empty when the column holds a door block
	static std::optional<int> SeamCost(const Room &room, const std::vector<std::vector<std::uint8_t>> &levels, std::size_t column) {
		auto widthBlocks = static_cast<std::size_t>(room.Width) * kScreenBlocks;
		auto heightBlocks = static_cast<std::size_t>(room.Height) * kScreenBlocks;
		std::size_t blocks = widthBlocks * heightBlocks;
		int cost = 0;
		for (const std::vector<std::uint8_t> &level : levels) {
			bool customBackground = level.size() >= 2 + (5 * blocks);
			for (std::size_t row = 0; row < heightBlocks; row++) {
				std::size_t block = (row * widthBlocks) + column;
				auto word = [&](std::size_t plane, std::size_t at) {
					return static_cast<std::uint16_t>(level[plane + (2 * at)] | (unsigned{level[plane + (2 * at) + 1]} << 8));
				};
				if (unsigned{word(2, block)} >> 12 == kDoorBlockType) {
					return std::nullopt;
				}
				std::size_t bts = 2 + (2 * blocks);
				std::size_t background = bts + blocks;
				cost += static_cast<int>(word(2, block) != word(2, block + 1));
				cost += static_cast<int>(level[bts + block] != level[bts + block + 1]);
				if (customBackground) {
					cost += static_cast<int>(word(background, block) != word(background, block + 1));
				}
			}
		}
		return cost;
	}

	std::optional<std::string> Refusal(const Room &room, const WideRoomLayout &layout) const {
		if (layout.NewWidth() * layout.Height() > kMaxScreens) {
			return "more screens than the scroll table holds";
		}
		for (std::uint16_t door : room.Entries) {
			std::uint16_t code = _rom.Word(guest::kDoorBank, door + kDoorSetupCode);
			if (!_code.IsEmpty(code) && !_code.ReadDoorCode(code)) {
				return "door code on the way in that does more than set scrolls";
			}
		}
		for (std::uint16_t state : StatesOf(_rom, room.Header)) {
			if (!_code.ReadRoomCode(_rom.Word(guest::kRoomBank, state + kStateSetupCode)) ||
				!_code.ReadRoomCode(_rom.Word(guest::kRoomBank, state + kStateMainCode))) {
				return "room code";
			}
		}
		return std::nullopt;
	}

	bool IsHorizontal(std::uint16_t door) const {
		return (_rom.Byte(guest::kDoorBank, door + kDoorFlags) & kElevatorDoor) == 0 &&
			   (_rom.Byte(guest::kDoorBank, door + kDoorDirection) & 0x03) <= kTravelLeft;
	}

	// per screen, the first column a seam may take: right of the floor, ceiling and elevator door
	// blocks in it; a door block's BTS is its index in the room's door list
	std::vector<int> FirstSeams(const Room &room, const std::vector<std::vector<std::uint8_t>> &levels) const {
		std::vector<int> first(static_cast<std::size_t>(room.Width), kEdgeColumns);
		int widthBlocks = room.Width * kScreenBlocks;
		for (const std::vector<std::uint8_t> &level : levels) {
			std::size_t layerBytes = LayerBytes(level);
			for (std::size_t block = 0; block < layerBytes / 2; block++) {
				int type = level[2 + (2 * block) + 1] >> 4;
				std::size_t index = level[2 + layerBytes + block];
				if (type != kDoorBlockType || index >= room.Exits.size() || IsHorizontal(room.Exits[index])) {
					continue;
				}
				int x = static_cast<int>(block % static_cast<std::size_t>(widthBlocks));
				int &screenFirst = first[static_cast<std::size_t>(x / kScreenBlocks)];
				screenFirst = std::max(screenFirst, (x % kScreenBlocks) + 1);
			}
		}
		return first;
	}

	std::vector<std::uint8_t> Level(std::uint16_t state) const {
		std::uint32_t pointer = LevelDataPointer(_rom, state);
		return lz::Decompress(_source, LoRom::Offset(static_cast<std::uint8_t>(pointer >> 16), static_cast<std::uint16_t>(pointer)));
	}

	// PLM and enemy lists are shifted in place, so a list another room also reads keeps both native
	void DropShared(std::map<std::uint16_t, std::pair<const Room *, WideRoomLayout>> &candidates) {
		std::map<std::pair<int, std::uint16_t>, std::set<std::uint16_t>> readers;
		for (const Room &room : _rooms.Rooms()) {
			for (std::uint16_t state : StatesOf(_rom, room.Header)) {
				std::uint16_t plms = _rom.Word(guest::kRoomBank, state + kStatePlms);
				std::uint16_t enemies = _rom.Word(guest::kRoomBank, state + kStateEnemies);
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

	void Widen(const Room &room, const WideRoomLayout &layout) {
		WideRoomPlan::Room &planned =
			_plan.Rooms
				.emplace(room.Header,
						 WideRoomPlan::Room{.Layout = layout, .Levels = {}, .Scrolls = {}, .DoorCodes = {}, .CodePositions = {}})
				.first->second;
		for (std::uint16_t state : StatesOf(_rom, room.Header)) {
			PlanLevelData(planned, state, layout);
			PlanScrolls(planned, room, state, layout);
			PlanEnemyStarts(planned, room, _rom.Word(guest::kRoomBank, state + kStateEnemies));
			for (std::uint16_t code :
				 {_rom.Word(guest::kRoomBank, state + kStateSetupCode), _rom.Word(guest::kRoomBank, state + kStateMainCode)}) {
				std::optional<std::vector<WideRoomCode::Position>> positions = _code.ReadRoomCode(code);
				if (!positions) {
					throw std::logic_error(std::format("room code ${:04X} was refused but its room is widened", code));
				}
				for (WideRoomCode::Position position : *positions) {
					PlanCodePosition(planned, room, position);
				}
			}
		}
		for (std::uint16_t door : room.Entries) {
			std::uint16_t code = _rom.Word(guest::kDoorBank, door + kDoorSetupCode);
			if (!_code.IsEmpty(code)) {
				PlanDoorCode(planned, code, layout);
			}
		}
	}

	// the loader hands it over where the game decompresses the state's level data
	void PlanLevelData(WideRoomPlan::Room &planned, std::uint16_t state, const WideRoomLayout &layout) const {
		std::uint32_t pointer = LevelDataPointer(_rom, state);
		if (!planned.Levels.contains(pointer)) {
			planned.Levels.emplace(pointer, WideLevel(Level(state), layout));
		}
	}

	// layer 1 words, BTS bytes, then layer 2 words when the room has a custom background
	static std::vector<std::uint8_t> WideLevel(std::span<const std::uint8_t> level, const WideRoomLayout &layout) {
		std::size_t layerBytes = LayerBytes(level);
		bool customBackground = level.size() >= 2 + 2 * layerBytes + layerBytes / 2;
		int widthBlocks = layout.Width() * kScreenBlocks;
		int newWidthBlocks = layout.NewWidth() * kScreenBlocks;
		int heightBlocks = layout.Height() * kScreenBlocks;
		std::size_t wideLayerBytes = 2 * kBlocksPerScreen * static_cast<std::size_t>(layout.NewWidth() * layout.Height());
		std::vector<std::uint8_t> wide;
		wide.push_back(static_cast<std::uint8_t>(wideLayerBytes));
		wide.push_back(static_cast<std::uint8_t>(wideLayerBytes >> 8));
		auto widenPlane = [&](std::size_t start, std::size_t bytesPerBlock) {
			for (int row = 0; row < heightBlocks; row++) {
				for (int column = 0; column < newWidthBlocks; column++) {
					std::size_t source =
						start + (static_cast<std::size_t>(row * widthBlocks + layout.SourceBlockX(column)) * bytesPerBlock);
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

	// a pointer below $8000 fills the table with one value, which serves any width
	void PlanScrolls(WideRoomPlan::Room &planned, const Room &room, std::uint16_t state, const WideRoomLayout &layout) const {
		std::uint16_t table = _rom.Word(guest::kRoomBank, state + kStateScrolls);
		if (table < 0x8000 || planned.Scrolls.contains(table)) {
			return;
		}
		std::vector<std::uint8_t> scrolls = ScrollTable(_rom, room, state);
		std::vector<std::uint8_t> wide(static_cast<std::size_t>(layout.NewWidth() * layout.Height()));
		for (std::size_t index = 0; index < scrolls.size(); index++) {
			for (int target : layout.ScreenIndices(static_cast<int>(index))) {
				wide[static_cast<std::size_t>(target)] = scrolls[index];
			}
		}
		planned.Scrolls.emplace(table, std::move(wide));
	}

	// the stores at the widened screen indices, then the code's tail
	void PlanDoorCode(WideRoomPlan::Room &planned, std::uint16_t code, const WideRoomLayout &layout) const {
		std::optional<WideRoomCode::DoorCode> door = _code.ReadDoorCode(code);
		if (!door) {
			throw std::logic_error(std::format("door code ${:04X} was accepted but is not scroll stores", code));
		}
		WideRoomPlan::DoorCode wide{.Stores = {}, .Tail = door->Tail};
		for (WideRoomCode::ScrollWrite write : door->Writes) {
			for (int target : layout.ScreenIndices(write.Index)) {
				wide.Stores.emplace_back(target, write.Value);
			}
		}
		planned.DoorCodes.insert_or_assign(code, std::move(wide));
	}

	// the start x an enemy's initialisation takes from a table instead of its population entry
	void PlanEnemyStarts(WideRoomPlan::Room &planned, const Room &room, std::uint16_t list) {
		for (std::uint16_t entry : EnemyEntries(_rom, list)) {
			std::optional<WideRoomCode::Position> start = _code.EnemyStart(entry, room.Area);
			if (start) {
				PlanCodePosition(planned, room, *start);
			}
		}
	}

	// a position in code serves one room; a second room reading it would need it unmoved
	void PlanCodePosition(WideRoomPlan::Room &planned, const Room &room, WideRoomCode::Position position) {
		auto address = (std::uint32_t{position.Bank} << 16) | position.Address;
		auto [owner, added] = _codePositionRooms.try_emplace(address, room.Header);
		if (owner->second != room.Header) {
			throw std::logic_error(
				std::format("${:06X} is a position in code for rooms ${:04X} and ${:04X}", address, owner->second, room.Header));
		}
		planned.CodePositions.insert(address);
	}
};
} // namespace

std::string_view WideRoomsAtName(WideRoomsAt at) {
	return std::ranges::find(kPlacementNames, at, &PlacementName::At)->Name;
}

std::optional<WideRoomsAt> WideRoomsAtNamed(std::string_view name) {
	const auto *entry = std::ranges::find(kPlacementNames, name, &PlacementName::Name);
	return entry == kPlacementNames.end() ? std::nullopt : std::optional(entry->At);
}

WideRoomPlan WideRooms::Widen(std::span<const std::uint8_t> rom, const RoomCatalog &rooms, WideRoomShape shape) {
	return Widener(rom, rooms, shape).Run();
}
} // namespace schmidt

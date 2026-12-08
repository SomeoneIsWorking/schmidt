#include "mods/wide_rooms.h"

#include "game/guest_ram.h"
#include "mods/wide_room_code.h"
#include "mods/wide_room_design.h"
#include "mods/wide_room_layout.h"

#include "rom/lorom.h"
#include "rom/lz.h"

#include <lucent/log.h>

#include <algorithm>
#include <cstdlib>
#include <format>
#include <iterator>
#include <map>
#include <optional>
#include <set>
#include <span>
#include <stdexcept>
#include <string>
#include <string_view>
#include <utility>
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
inline constexpr std::uint16_t kDoorSetupCode = 10;
// a room PLM entry: PLM, x block, y block, argument; an enemy entry: enemy, x, y, then its parameters
inline constexpr std::uint16_t kPlmEntrySize = 6;
inline constexpr std::uint16_t kEnemyEntrySize = 16;
inline constexpr std::uint16_t kEnemyListEnd = 0xFFFF;

using guest::kScreenBlocks;
inline constexpr std::size_t kBlocksPerScreen = std::size_t{kScreenBlocks} * kScreenBlocks;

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

// The room's scroll table in one state: a pointer below $8000 makes every screen green and the bottom
// row's the pointer + 1 ($82:E88D), so none is red.
std::vector<std::uint8_t> ScrollTable(const LoRom &rom, const Room &room, std::uint16_t state) {
	std::uint16_t table = rom.Word(guest::kRoomBank, state + kStateScrolls);
	std::vector<std::uint8_t> scrolls;
	for (int row = 0; row < room.Height; row++) {
		for (int column = 0; column < room.Width; column++) {
			int i = (row * room.Width) + column;
			if (table >= 0x8000) {
				scrolls.push_back(rom.Byte(guest::kRoomBank, static_cast<std::uint16_t>(table + i)));
			} else {
				scrolls.push_back(row + 1 < room.Height ? guest::kScrollGreen : static_cast<std::uint8_t>(table + 1));
			}
		}
	}
	return scrolls;
}

class Widener final {
  public:
	Widener(std::span<const std::uint8_t> rom, const RoomCatalog &rooms) : _source(rom), _rooms(rooms) {
		if (rom.size() != kOriginalSize) {
			throw std::runtime_error("wide rooms expects the 3 MB ROM");
		}
	}

	WideRoomPlan Run() {
		std::map<std::uint16_t, std::pair<const Room *, WideRoomLayout>> designed;
		for (const Room &room : _rooms.Rooms()) {
			auto design = _designs.find(room.Header);
			if (design == _designs.end()) {
				continue;
			}
			WideRoomLayout layout = DesignedLayout(room, design->second);
			if (std::optional<std::string> reason = Refusal(room, layout)) {
				throw std::runtime_error(std::format("{}: room ${:04X} cannot be widened: {}", design->second.File, room.Header, *reason));
			}
			designed.emplace(room.Header, std::pair{&room, layout});
		}
		RequireUnshared(designed);
		_plan.On = true;
		for (const auto &[header, room] : designed) {
			Widen(*room.first, room.second);
		}
		lucent::info("wide-rooms", "widened {} rooms by design", designed.size());
		return std::move(_plan);
	}

  private:
	std::span<const std::uint8_t> _source;
	LoRom _rom{_source};
	WideRoomCode _code{_rom};
	const RoomCatalog &_rooms;
	WideRoomPlan _plan;
	// a position in code to the room it is planned for
	std::map<std::uint32_t, std::uint16_t> _codePositionRooms;
	std::map<std::uint16_t, WideRoomDesign> _designs = WideRoomDesign::BuiltIn();
	// level data a design has edited, by pointer
	std::set<std::uint32_t> _designedLevels;

	// a design's screens and inserts; a screen gains at most a screen, and less only as its row's last
	static WideRoomLayout DesignedLayout(const Room &room, const WideRoomDesign &design) {
		std::map<WideRoomLayout::Screen, std::vector<WideRoomLayout::Insert>> widened;
		for (const WideRoomDesign::Widening &widening : design.Widen) {
			int screen = widening.Column;
			int added = 0;
			for (WideRoomLayout::Insert insert : widening.Inserts) {
				added += insert.Copies;
			}
			if (screen >= room.Width || added > kScreenBlocks || (added < kScreenBlocks && screen + 1 < room.Width)) {
				throw std::runtime_error(
					std::format("{}: screen column {} of {} gains {} blocks; a screen gains a screen, or less as its row's last",
								design.File, screen, room.Width, added));
			}
			int last = widening.Last.value_or(room.Height - 1);
			if (last >= room.Height) {
				throw std::runtime_error(std::format("{}: row {} is past the room's {} rows", design.File, last, room.Height));
			}
			for (int row = widening.First.value_or(0); row <= last; row++) {
				if (!widened.emplace(WideRoomLayout::Screen{.Column = screen, .Row = row}, widening.Inserts).second) {
					throw std::runtime_error(std::format("{}: screen {},{} is widened twice", design.File, screen, row));
				}
			}
		}
		return {room, std::move(widened)};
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

	std::vector<std::uint8_t> Level(std::uint16_t state) const {
		std::uint32_t pointer = LevelDataPointer(_rom, state);
		return lz::Decompress(_source, LoRom::Offset(static_cast<std::uint8_t>(pointer >> 16), static_cast<std::uint16_t>(pointer)));
	}

	// PLM and enemy lists are shifted in place, so a designed room may not share one with another room
	void RequireUnshared(const std::map<std::uint16_t, std::pair<const Room *, WideRoomLayout>> &designed) const {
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
		for (const auto &[list, headers] : readers) {
			for (std::uint16_t header : headers) {
				bool shared = std::ranges::any_of(headers, [&](std::uint16_t other) {
					return !designed.contains(other);
				});
				if (designed.contains(header) && shared) {
					throw std::runtime_error(std::format("{}: room ${:04X} shares its PLMs or enemies with a room left as it is",
														 _designs.at(header).File, header));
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
		std::vector<std::uint16_t> states = StatesOf(_rom, room.Header);
		auto design = _designs.find(room.Header);
		for (std::size_t index = 0; index < states.size(); index++) {
			std::uint16_t state = states[index];
			PlanLevelData(planned, state, layout);
			if (design != _designs.end()) {
				ApplyDesign(planned, state, design->second, static_cast<int>(index), layout);
			}
			PlanScrolls(planned, room, state, layout, design == _designs.end() ? nullptr : &design->second, static_cast<int>(index));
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

	// A design's edits for one state; states sharing level data must share their edits.
	void ApplyDesign(WideRoomPlan::Room &planned, std::uint16_t state, const WideRoomDesign &design, int index,
					 const WideRoomLayout &layout) {
		std::uint32_t pointer = LevelDataPointer(_rom, state);
		std::vector<std::uint8_t> &level = planned.Levels.at(pointer);
		bool first = _designedLevels.insert(pointer).second;
		auto forState = [&](std::optional<int> editState) {
			if (editState && !first && *editState == index) {
				throw std::runtime_error(std::format("{}: state {} shares its level data with an earlier state", design.File, index));
			}
			return first && (!editState || *editState == index);
		};
		std::size_t layerBytes = LayerBytes(level);
		std::size_t blocks = layerBytes / 2;
		bool customBackground = level.size() >= 2 + 2 * layerBytes + blocks;
		int width = layout.NewWidth() * kScreenBlocks;
		int height = layout.Height() * kScreenBlocks;
		auto at = [&](int x, int y) {
			if (x < 0 || y < 0 || x >= width || y >= height) {
				throw std::runtime_error(
					std::format("{}: block {},{} is outside the {}x{} widened room", design.File, x, y, width, height));
			}
			return (static_cast<std::size_t>(y) * static_cast<std::size_t>(width)) + static_cast<std::size_t>(x);
		};
		std::size_t bts = 2 + layerBytes;
		std::size_t background = bts + blocks;
		for (const WideRoomDesign::Edit &edit : design.Edits) {
			if (const auto *fill = std::get_if<WideRoomDesign::Fill>(&edit)) {
				if (!forState(fill->State)) {
					continue;
				}
				for (int y = fill->Y; y < fill->Y + fill->Height; y++) {
					for (int x = fill->X; x < fill->X + fill->Width; x++) {
						std::size_t block = at(x, y);
						level[2 + (2 * block)] = static_cast<std::uint8_t>(fill->Block);
						level[2 + (2 * block) + 1] = static_cast<std::uint8_t>(fill->Block >> 8);
						level[bts + block] = fill->Bts;
					}
				}
				continue;
			}
			const auto &copy = std::get<WideRoomDesign::Copy>(edit);
			if (!forState(copy.State)) {
				continue;
			}
			std::vector<std::uint8_t> source = level;
			for (int y = 0; y < copy.Height; y++) {
				for (int x = 0; x < copy.Width; x++) {
					std::size_t from = at(copy.FromX + x, copy.FromY + y);
					std::size_t to = at(copy.ToX + x, copy.ToY + y);
					level[2 + (2 * to)] = source[2 + (2 * from)];
					level[2 + (2 * to) + 1] = source[2 + (2 * from) + 1];
					level[bts + to] = source[bts + from];
					if (customBackground) {
						level[background + (2 * to)] = source[background + (2 * from)];
						level[background + (2 * to) + 1] = source[background + (2 * from) + 1];
					}
				}
			}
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
						start +
						(static_cast<std::size_t>(row * widthBlocks + layout.SourceBlockX({.X = column, .Y = row})) * bytesPerBlock);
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

	// The widened table, filler red, then the design's scrolls for the state; the loader hands it over
	// by the state's pointer. A pointer below $8000 fills the table by the room's size, which serves a
	// room whose rows are all as wide and which the design leaves alone. States that share a table
	// take the first one's scrolls.
	void PlanScrolls(WideRoomPlan::Room &planned, const Room &room, std::uint16_t state, const WideRoomLayout &layout,
					 const WideRoomDesign *design, int index) const {
		std::uint16_t table = _rom.Word(guest::kRoomBank, state + kStateScrolls);
		std::string_view file = design != nullptr ? std::string_view(design->File) : std::string_view{};
		std::vector<WideRoomDesign::Scroll> edits;
		if (design != nullptr) {
			std::ranges::copy_if(design->Scrolls, std::back_inserter(edits), [index](const WideRoomDesign::Scroll &scroll) {
				return !scroll.State || *scroll.State == index;
			});
		}
		if (planned.Scrolls.contains(table)) {
			if (std::ranges::any_of(edits, [](const WideRoomDesign::Scroll &scroll) {
					return scroll.State.has_value();
				})) {
				throw std::runtime_error(std::format("{}: state {} shares its scroll table with an earlier state", file, index));
			}
			return;
		}
		if (table < 0x8000 && !layout.Filled() && edits.empty()) {
			return;
		}
		std::vector<std::uint8_t> scrolls = ScrollTable(_rom, room, state);
		std::vector<std::uint8_t> wide(static_cast<std::size_t>(layout.NewWidth() * layout.Height()));
		for (std::size_t screen = 0; screen < scrolls.size(); screen++) {
			for (int target : layout.ScreenIndices(static_cast<int>(screen))) {
				wide[static_cast<std::size_t>(target)] = scrolls[screen];
			}
		}
		for (const WideRoomDesign::Scroll &scroll : edits) {
			if (scroll.X >= layout.NewWidth() || scroll.Y >= layout.Height()) {
				throw std::runtime_error(std::format("{}: screen {},{} is outside the {}x{} widened room", file, scroll.X, scroll.Y,
													 layout.NewWidth(), layout.Height()));
			}
			wide[(static_cast<std::size_t>(scroll.Y) * static_cast<std::size_t>(layout.NewWidth())) + static_cast<std::size_t>(scroll.X)] =
				scroll.Value;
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

WideRoomPlan WideRooms::Widen(std::span<const std::uint8_t> rom, const RoomCatalog &rooms) {
	return Widener(rom, rooms).Run();
}
} // namespace schmidt

#include "mods/wide_rooms.h"

#include "game/guest_ram.h"
#include "mods/wide_room_code.h"

#include "rom/lorom.h"
#include "rom/lz.h"

#include <lucent/log.h>

#include <algorithm>
#include <cstdlib>
#include <format>
#include <map>
#include <optional>
#include <set>
#include <stdexcept>
#include <string>
#include <utility>
#include <variant>
#include <vector>

namespace schmidt {
namespace {
inline constexpr std::uint8_t kStzAbsolute = 0x9C;
inline constexpr std::uint8_t kRts = 0x60;
inline constexpr std::uint8_t kFreeByte = 0xFF;
inline constexpr std::size_t kBankSize = 0x8000;
// the game fills 3 MB; widened level data goes in the fourth, banks $E0-$FF
inline constexpr std::size_t kOriginalSize = 0x300000;
inline constexpr std::size_t kExpandedSize = 0x400000;
// a load station: $80:C437 places the camera at its screen x and Samus at it + 128 + her x offset
inline constexpr std::uint16_t kLoadStationSize = 14;
inline constexpr std::uint16_t kLoadStationScreenX = 6;
inline constexpr std::uint16_t kLoadStationSamusX = 12;
inline constexpr int kLoadStationSamusFromScreen = 128;
inline constexpr int kAreas = 8;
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
inline constexpr std::uint16_t kHeaderWidth = 4;
// door entry: room, flags, direction, cap x, cap y, screen x, screen y, distance, setup code
inline constexpr std::uint16_t kDoorFlags = 2;
inline constexpr std::uint16_t kDoorDirection = 3;
inline constexpr std::uint16_t kDoorCapX = 4;
inline constexpr std::uint16_t kDoorScreenX = 6;
inline constexpr std::uint16_t kDoorSetupCode = 10;
inline constexpr std::uint8_t kElevatorDoor = 0x80;
inline constexpr std::uint8_t kTravelLeft = 1;
// PLMs whose argument is a list of (screen, scroll) byte pairs in bank $8F ended by a byte with
// bit 7 set ($84:8B55), and the save station, whose load point lives in the load-station table
inline constexpr std::uint8_t kScrollListEnd = 0x80;
inline constexpr std::uint16_t kPlmEntrySize = 6;
inline constexpr std::uint16_t kEnemyEntrySize = 16;
inline constexpr std::uint16_t kEnemyListEnd = 0xFFFF;
inline constexpr std::uint8_t kScrollRed = 0x00;
// the 65816 instructions scroll-setting door code is made of
inline constexpr std::uint8_t kPhp = 0x08;
inline constexpr std::uint8_t kPlp = 0x28;
inline constexpr std::uint8_t kSep = 0xE2;
inline constexpr std::uint8_t kLdaImmediate = 0xA9;
inline constexpr std::uint8_t kStaLong = 0x8F;
inline constexpr std::uint8_t kJmpAbsolute = 0x4C;
inline constexpr std::uint8_t kAccumulator8 = 0x20;
inline constexpr int kDoorBlockType = 0x9;

inline constexpr int kScreenBlocks = 16;
inline constexpr int kBlockPixels = 16;
inline constexpr int kScreenPixels = kScreenBlocks * kBlockPixels;
// the wall and door shell columns at each edge of a widened screen are never repeated
inline constexpr int kEdgeColumns = 2;
inline constexpr std::size_t kBlocksPerScreen = std::size_t{kScreenBlocks} * kScreenBlocks;

struct PlacementName final {
	WideRoomsAt At;
	std::string_view Name;
};
inline constexpr std::array kPlacementNames{PlacementName{WideRoomsAt::Middle, "middle"}, PlacementName{WideRoomsAt::Edges, "edges"}};

// copies of one column of a screen, right after it
struct Insert final {
	int Column = 0;
	int Copies = 0;
};

// Where a room's screen columns go when some are widened. A widened screen becomes two screens of
// data: its inserts repeat columns, the blocks past its right wall, when it gains less than a
// screen, repeat that wall and are never shown. Columns right of it move one screen right.
class Layout final {
  public:
	Layout(const Room &room, std::vector<bool> widened, std::vector<std::vector<Insert>> inserts)
		: _width(room.Width), _height(room.Height), _widened(std::move(widened)), _inserts(std::move(inserts)) {
		int next = 0;
		for (std::size_t column = 0; column < _widened.size(); column++) {
			_start.push_back(next);
			next += _widened[column] ? 2 : 1;
			_contentBlocks += kScreenBlocks + (_widened[column] ? Added(static_cast<int>(column)) : 0);
		}
		_newWidth = next;
	}

	int Width() const {
		return _width;
	}
	int Height() const {
		return _height;
	}
	int NewWidth() const {
		return _newWidth;
	}
	bool Widened(int column) const {
		return _widened.at(static_cast<std::size_t>(column));
	}
	int NewColumn(int column) const {
		return _start.at(static_cast<std::size_t>(column));
	}
	// the blocks a widened screen gains
	int Added(int column) const {
		int added = 0;
		for (Insert insert : Inserts(column)) {
			added += insert.Copies;
		}
		return added;
	}
	// the room's width in blocks, without the blocks past a right wall
	int ContentBlocks() const {
		return _contentBlocks;
	}
	bool Padded() const {
		return _contentBlocks < _newWidth * kScreenBlocks;
	}

	int BlockX(int x) const {
		int column = std::clamp(x / kScreenBlocks, 0, _width - 1);
		int local = x - column * kScreenBlocks;
		int moved = local;
		if (Widened(column)) {
			for (Insert insert : Inserts(column)) {
				if (local > insert.Column) {
					moved += insert.Copies;
				}
			}
		}
		return NewColumn(column) * kScreenBlocks + moved;
	}

	int PixelX(int x) const {
		if (x < 0) {
			return x;
		}
		return BlockX(x / kBlockPixels) * kBlockPixels + x % kBlockPixels;
	}

	int SourceBlockX(int x) const {
		int column = _width - 1;
		while (NewColumn(column) * kScreenBlocks > x) {
			column--;
		}
		int local = x - NewColumn(column) * kScreenBlocks;
		if (Widened(column)) {
			for (Insert insert : Inserts(column)) {
				if (local <= insert.Column) {
					break;
				}
				if (local <= insert.Column + insert.Copies) {
					return column * kScreenBlocks + insert.Column;
				}
				local -= insert.Copies;
			}
			local = std::min(local, kScreenBlocks - 1);
		}
		return column * kScreenBlocks + local;
	}

	// the original screen column of each new one
	std::vector<std::uint8_t> MapColumns() const {
		std::vector<std::uint8_t> columns;
		for (int column = 0; column < _width; column++) {
			columns.insert(columns.end(), Widened(column) ? 2 : 1, static_cast<std::uint8_t>(column));
		}
		return columns;
	}

	// the new scroll indices of an original one: two for a widened screen
	std::vector<int> ScreenIndices(int index) const {
		int row = index / _width;
		int column = index % _width;
		int first = row * _newWidth + NewColumn(column);
		return Widened(column) ? std::vector<int>{first, first + 1} : std::vector<int>{first};
	}

  private:
	int _width;
	int _height;
	std::vector<bool> _widened;
	std::vector<std::vector<Insert>> _inserts;
	std::vector<int> _start;
	int _newWidth = 0;
	int _contentBlocks = 0;

	const std::vector<Insert> &Inserts(int column) const {
		return _inserts.at(static_cast<std::size_t>(column));
	}
};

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

bool IsScrollPlm(std::uint16_t plm) {
	return plm == AddressOf(guest::label::PLMEntries_ScrollPLM) || plm == AddressOf(guest::label::PLMEntries_unusedSolidScrollPLM);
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
	Widener(std::span<const std::uint8_t> rom, const RoomCatalog &rooms, WideRoomShape shape)
		: _source(rom), _rooms(rooms), _shape(shape), _out(rom.begin(), rom.end()) {
		if (rom.size() != kOriginalSize) {
			throw std::runtime_error("wide rooms expects the 3 MB ROM");
		}
		_out.resize(kExpandedSize, kFreeByte);
	}

	WideRooms::Widened Run() {
		std::map<std::uint16_t, std::pair<const Room *, Layout>> candidates;
		std::size_t walledRooms = 0;
		for (const Room &room : _rooms.Rooms()) {
			std::optional<std::vector<bool>> widened = WalledColumns(room);
			if (!widened) {
				continue;
			}
			walledRooms++;
			std::variant<std::vector<std::vector<Insert>>, std::string> inserts = Inserts(room, *widened);
			if (const std::string *reason = std::get_if<std::string>(&inserts)) {
				_native[*reason].push_back(room.Header);
				continue;
			}
			Layout layout(room, std::move(*widened), std::get<std::vector<std::vector<Insert>>>(std::move(inserts)));
			if (std::optional<std::string> reason = Refusal(room, layout)) {
				_native[*reason].push_back(room.Header);
			} else {
				candidates.emplace(room.Header, std::pair{&room, layout});
			}
		}
		DropShared(candidates);
		WideRoomMap::Columns mapColumns;
		WideRoomBounds::Edges edges;
		for (const auto &[header, candidate] : candidates) {
			Widen(*candidate.first, candidate.second);
			mapColumns.emplace(header, candidate.second.MapColumns());
			if (candidate.second.Padded()) {
				edges.emplace(header, candidate.second.ContentBlocks() * kBlockPixels);
			}
		}
		ClearEnemyBg2TransferOnRoomLoad();
		lucent::info("wide-rooms", "widened {} of {} rooms with a column the camera never leaves sideways, {} blocks a side at the {}",
					 candidates.size(), walledRooms, _shape.BlocksPerSide, WideRoomsAtName(_shape.At));
		for (const auto &[reason, headers] : _native) {
			std::string list;
			for (std::uint16_t header : headers) {
				list += std::format(" ${:04X}", header);
			}
			lucent::info("wide-rooms", "left native, {}: {}{}", reason, headers.size(), list);
		}
		return WideRooms::Widened{.Rom = std::move(_out), .MapColumns = std::move(mapColumns), .Edges = std::move(edges)};
	}

  private:
	std::span<const std::uint8_t> _source;
	LoRom _rom{_source};
	WideRoomCode _code{_rom};
	const RoomCatalog &_rooms;
	WideRoomShape _shape;
	std::vector<std::uint8_t> _out;
	std::map<std::string, std::vector<std::uint16_t>> _native;
	// moved copies by room and original pointer: rooms sharing data may be widened differently
	std::map<std::pair<std::uint16_t, std::uint32_t>, std::uint32_t> _movedLevelData;
	std::map<std::pair<std::uint16_t, std::uint16_t>, std::uint16_t> _movedScrolls;
	std::map<std::pair<std::uint16_t, std::uint16_t>, std::uint16_t> _movedScrollLists;
	std::map<std::pair<std::uint16_t, std::uint16_t>, std::uint16_t> _movedDoorCode;
	// file offset to the room the position was moved for
	std::map<std::size_t, std::uint16_t> _movedCodePositions;
	std::set<std::uint16_t> _shiftedPlmLists;
	std::set<std::uint16_t> _shiftedEnemyLists;
	std::size_t _levelDataEnd = kOriginalSize;
	// free bytes at the end of the bank holding room headers, scroll tables and scroll PLM lists
	std::uint16_t _roomBankFree = AddressOf(guest::label::Freespace_Bank8F_E99B);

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
	// centre on a tie. At the edges, the first and last interior columns. Never a column with a door
	// block, and right of every floor, ceiling or elevator door, which keep their x since Samus's x
	// carries through them. A screen gaining less than a screen must be the room's last column.
	// Otherwise the reason the room stays native.
	std::variant<std::vector<std::vector<Insert>>, std::string> Inserts(const Room &room, const std::vector<bool> &widened) const {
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
		std::vector<std::vector<Insert>> inserts(widened.size());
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
				int left = costs.front().first;
				int right = costs.back().first;
				inserts[screen] = left == right ? std::vector{Insert{left, added}}
												: std::vector{Insert{left, added / 2}, Insert{right, added - (added / 2)}};
				continue;
			}
			auto seam = std::ranges::min(costs, {}, [](std::pair<int, int> entry) {
				return std::pair{entry.second, std::abs((2 * entry.first) + 1 - kScreenBlocks)};
			});
			inserts[screen] = {Insert{seam.first, added}};
		}
		return inserts;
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

	std::optional<std::string> Refusal(const Room &room, const Layout &layout) const {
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
	void DropShared(std::map<std::uint16_t, std::pair<const Room *, Layout>> &candidates) {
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

	void Widen(const Room &room, const Layout &layout) {
		Put(guest::kRoomBank, room.Header + kHeaderWidth, static_cast<std::uint8_t>(layout.NewWidth()));
		for (std::uint16_t state : StatesOf(_rom, room.Header)) {
			MoveLevelData(room, state, layout);
			MoveScrolls(room, state, layout);
			ShiftPlms(room, _rom.Word(guest::kRoomBank, state + kStatePlms), layout);
			ShiftEnemies(room, _rom.Word(guest::kRoomBank, state + kStateEnemies), layout);
			for (std::uint16_t code :
				 {_rom.Word(guest::kRoomBank, state + kStateSetupCode), _rom.Word(guest::kRoomBank, state + kStateMainCode)}) {
				std::optional<std::vector<WideRoomCode::Position>> positions = _code.ReadRoomCode(code);
				if (!positions) {
					throw std::logic_error(std::format("room code ${:04X} was refused but its room is widened", code));
				}
				for (WideRoomCode::Position position : *positions) {
					MoveCodePosition(room, position, layout);
				}
			}
		}
		ShiftLoadStations(room, layout);
		for (std::uint16_t door : room.Entries) {
			int screen = std::min<int>(_rom.Byte(guest::kDoorBank, door + kDoorScreenX), layout.Width() - 1);
			bool rightWall = (_rom.Byte(guest::kDoorBank, door + kDoorDirection) & 0x03) == kTravelLeft;
			int newScreen = layout.NewColumn(screen) + (layout.Widened(screen) && rightWall ? 1 : 0);
			Put(guest::kDoorBank, door + kDoorScreenX, static_cast<std::uint8_t>(newScreen));
			std::uint16_t code = _rom.Word(guest::kDoorBank, door + kDoorSetupCode);
			if (!_code.IsEmpty(code)) {
				PutWord(guest::kDoorBank, door + kDoorSetupCode, MoveScrollCode(room, code, layout));
			}
			std::uint8_t capX = _rom.Byte(guest::kDoorBank, door + kDoorCapX);
			if (capX != 0) {
				Put(guest::kDoorBank, door + kDoorCapX, static_cast<std::uint8_t>(layout.BlockX(capX)));
			}
		}
	}

	// Samus loads at her station's new x, as far into the view as before, the camera kept in the room
	void ShiftLoadStations(const Room &room, const Layout &layout) {
		std::uint16_t list =
			_rom.Word(BankOf(guest::label::LoadStationListPointers), AddressOf(guest::label::LoadStationListPointers) + (2 * room.Area));
		// the last area's list ends where the next code begins
		std::uint16_t end = AddressOf(guest::label::SetDebugElevatorAsUsed);
		for (int area = 0; area < kAreas; area++) {
			std::uint16_t other =
				_rom.Word(BankOf(guest::label::LoadStationListPointers), AddressOf(guest::label::LoadStationListPointers) + (2 * area));
			if (other > list && other < end) {
				end = other;
			}
		}
		for (std::uint16_t entry = list; entry + kLoadStationSize <= end; entry += kLoadStationSize) {
			if (_rom.Word(BankOf(guest::label::LoadStationListPointers), entry) != room.Header) {
				continue;
			}
			auto offset = static_cast<std::int16_t>(_rom.Word(BankOf(guest::label::LoadStationListPointers), entry + kLoadStationSamusX));
			int samusX = _rom.Word(BankOf(guest::label::LoadStationListPointers), entry + kLoadStationScreenX) +
						 kLoadStationSamusFromScreen + offset;
			int newSamusX = layout.PixelX(samusX);
			int screenX =
				std::clamp(newSamusX - kLoadStationSamusFromScreen - offset, 0, (layout.ContentBlocks() * kBlockPixels) - kScreenPixels);
			PutWord(BankOf(guest::label::LoadStationListPointers), entry + kLoadStationScreenX, static_cast<std::uint16_t>(screenX));
			PutWord(BankOf(guest::label::LoadStationListPointers), entry + kLoadStationSamusX,
					static_cast<std::uint16_t>(newSamusX - kLoadStationSamusFromScreen - screenX));
		}
	}

	void MoveLevelData(const Room &room, std::uint16_t state, const Layout &layout) {
		std::uint32_t pointer = LevelDataPointer(_rom, state);
		auto [moved, added] = _movedLevelData.try_emplace(std::pair{room.Header, pointer});
		if (added) {
			moved->second = Place(lz::Compress(WideLevel(Level(state), layout)));
		}
		PutWord(guest::kRoomBank, state + kStateLevelData, static_cast<std::uint16_t>(moved->second));
		Put(guest::kRoomBank, state + kStateLevelData + 2, static_cast<std::uint8_t>(moved->second >> 16));
	}

	// layer 1 words, BTS bytes, then layer 2 words when the room has a custom background
	static std::vector<std::uint8_t> WideLevel(std::span<const std::uint8_t> level, const Layout &layout) {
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

	std::uint16_t AllocateInRoomBank(std::span<const std::uint8_t> bytes) {
		if (_roomBankFree + bytes.size() > 0x10000) {
			throw std::runtime_error("bank $8F has no free space left for widened scroll data");
		}
		std::uint16_t at = _roomBankFree;
		for (std::size_t i = 0; i < bytes.size(); i++) {
			auto address = static_cast<std::uint16_t>(at + i);
			if (_rom.Byte(guest::kRoomBank, address) != kFreeByte) {
				throw std::runtime_error(std::format("bank $8F is not free at ${:04X}", address));
			}
			Put(guest::kRoomBank, address, bytes[i]);
		}
		_roomBankFree = static_cast<std::uint16_t>(at + bytes.size());
		return at;
	}

	// a pointer below $8000 fills the table with one value, which serves any width
	void MoveScrolls(const Room &room, std::uint16_t state, const Layout &layout) {
		std::uint16_t table = _rom.Word(guest::kRoomBank, state + kStateScrolls);
		if (table < 0x8000) {
			return;
		}
		auto [moved, added] = _movedScrolls.try_emplace(std::pair{room.Header, table});
		if (added) {
			std::vector<std::uint8_t> scrolls = ScrollTable(_rom, room, state);
			std::vector<std::uint8_t> wide(static_cast<std::size_t>(layout.NewWidth() * layout.Height()));
			for (std::size_t index = 0; index < scrolls.size(); index++) {
				for (int target : layout.ScreenIndices(static_cast<int>(index))) {
					wide[static_cast<std::size_t>(target)] = scrolls[index];
				}
			}
			moved->second = AllocateInRoomBank(wide);
		}
		PutWord(guest::kRoomBank, state + kStateScrolls, moved->second);
	}

	// PLM entry: header, x block, y block, argument
	void ShiftPlms(const Room &room, std::uint16_t list, const Layout &layout) {
		if (!_shiftedPlmLists.insert(list).second) {
			return;
		}
		for (std::uint16_t entry : PlmEntries(_rom, list)) {
			Put(guest::kRoomBank, entry + 2, static_cast<std::uint8_t>(layout.BlockX(_rom.Byte(guest::kRoomBank, entry + 2))));
			if (IsScrollPlm(_rom.Word(guest::kRoomBank, entry))) {
				PutWord(guest::kRoomBank, entry + 4, MoveScrollList(room, _rom.Word(guest::kRoomBank, entry + 4), layout));
			}
		}
	}

	std::uint16_t MoveScrollList(const Room &room, std::uint16_t list, const Layout &layout) {
		auto [moved, added] = _movedScrollLists.try_emplace(std::pair{room.Header, list});
		if (!added) {
			return moved->second;
		}
		std::vector<std::uint8_t> wide;
		std::uint16_t at = list;
		for (std::uint8_t index = _rom.Byte(guest::kRoomBank, at); (index & kScrollListEnd) == 0; index = _rom.Byte(guest::kRoomBank, at)) {
			std::uint8_t scroll = _rom.Byte(guest::kRoomBank, static_cast<std::uint16_t>(at + 1));
			for (int target : layout.ScreenIndices(index)) {
				wide.push_back(static_cast<std::uint8_t>(target));
				wide.push_back(scroll);
			}
			at = static_cast<std::uint16_t>(at + 2);
		}
		wide.push_back(kScrollListEnd);
		moved->second = AllocateInRoomBank(wide);
		return moved->second;
	}

	// the same stores at the widened screen indices, in 8-bit mode, flags restored, then the tail
	std::uint16_t MoveScrollCode(const Room &room, std::uint16_t code, const Layout &layout) {
		auto [moved, added] = _movedDoorCode.try_emplace(std::pair{room.Header, code});
		if (!added) {
			return moved->second;
		}
		std::vector<std::uint8_t> wide{kPhp, kSep, kAccumulator8};
		std::optional<WideRoomCode::DoorCode> door = _code.ReadDoorCode(code);
		if (!door) {
			throw std::logic_error(std::format("door code ${:04X} was accepted but is not scroll stores", code));
		}
		for (WideRoomCode::ScrollWrite write : door->Writes) {
			for (int target : layout.ScreenIndices(write.Index)) {
				auto address = static_cast<std::uint16_t>(AddressOf(guest::label::Scrolls) + target);
				wide.insert(wide.end(), {kLdaImmediate, write.Value, kStaLong, static_cast<std::uint8_t>(address),
										 static_cast<std::uint8_t>(address >> 8), BankOf(guest::label::Scrolls)});
			}
		}
		wide.push_back(kPlp);
		if (door->Tail) {
			wide.insert(wide.end(), {kJmpAbsolute, static_cast<std::uint8_t>(*door->Tail), static_cast<std::uint8_t>(*door->Tail >> 8)});
		} else {
			wide.push_back(kRts);
		}
		moved->second = AllocateInRoomBank(wide);
		return moved->second;
	}

	// enemy entry: enemy, x, y, then its parameters
	void ShiftEnemies(const Room &room, std::uint16_t list, const Layout &layout) {
		if (!_shiftedEnemyLists.insert(list).second) {
			return;
		}
		for (std::uint16_t entry : EnemyEntries(_rom, list)) {
			PutWord(guest::kEnemyBank, entry + 2, static_cast<std::uint16_t>(layout.PixelX(_rom.Word(guest::kEnemyBank, entry + 2))));
			std::optional<WideRoomCode::Position> start = _code.EnemyStart(entry, room.Area);
			if (start) {
				MoveCodePosition(room, *start, layout);
			}
		}
	}

	// a position in code serves one room; a second room reading it would need it unmoved
	void MoveCodePosition(const Room &room, WideRoomCode::Position position, const Layout &layout) {
		auto [owner, added] = _movedCodePositions.try_emplace(LoRom::Offset(position.Bank, position.Address), room.Header);
		if (owner->second != room.Header) {
			throw std::logic_error(std::format("${:02X}:{:04X} is a position in code for rooms ${:04X} and ${:04X}", position.Bank,
											   position.Address, owner->second, room.Header));
		}
		if (!added) {
			return;
		}
		if (position.Block) {
			Put(position.Bank, position.Address, static_cast<std::uint8_t>(layout.BlockX(_rom.Byte(position.Bank, position.Address))));
		} else {
			PutWord(position.Bank, position.Address, static_cast<std::uint16_t>(layout.PixelX(_rom.Word(position.Bank, position.Address))));
		}
	}

	// A boss room's pending enemy BG2 tilemap upload survives the door and lands on the next room's
	// BG2 $4800-$4BFF on its first enemy frame. A one-screen room never shows that half; a widened
	// one does, so loading a room's enemies drops the old room's request.
	void ClearEnemyBg2TransferOnRoomLoad() {
		if (_rom.Byte(BankOf(guest::label::Load_Enemies), AddressOf(guest::label::Load_Enemies_clearNeverRead179E)) != kStzAbsolute ||
			_rom.Word(BankOf(guest::label::Load_Enemies), AddressOf(guest::label::Load_Enemies_clearNeverRead179E) + 1) !=
				AddressOf(guest::label::neverRead179E)) {
			throw std::runtime_error("LoadEnemies is not the code wide rooms patches");
		}
		PutWord(BankOf(guest::label::Load_Enemies), AddressOf(guest::label::Load_Enemies_clearNeverRead179E) + 1,
				AddressOf(guest::label::RequestEnemyBG2TilemapTransferFlag));
	}

	void Put(std::uint8_t bank, std::uint16_t address, std::uint8_t value) {
		_out.at(LoRom::Offset(bank, address)) = value;
	}

	void PutWord(std::uint8_t bank, std::uint16_t address, std::uint16_t value) {
		Put(bank, address, static_cast<std::uint8_t>(value));
		Put(bank, static_cast<std::uint16_t>(address + 1), static_cast<std::uint8_t>(value >> 8));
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

WideRooms::Widened WideRooms::Widen(std::span<const std::uint8_t> rom, const RoomCatalog &rooms, WideRoomShape shape) {
	return Widener(rom, rooms, shape).Run();
}
} // namespace schmidt

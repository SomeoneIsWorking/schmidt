#include "mods/wide_rooms.h"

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
inline constexpr std::uint8_t kRoomBank = 0x8F;
inline constexpr std::uint8_t kDoorBank = 0x83;
inline constexpr std::uint8_t kEnemyBank = 0xA1;
inline constexpr std::uint8_t kEnemyCodeBank = 0xA0;
// LoadEnemies' STZ of a word nothing reads ($179E), retargeted at RequestEnemyBG2TilemapTransferFlag
inline constexpr std::uint16_t kLoadEnemiesUnusedStz = 0x8A4F;
inline constexpr std::uint8_t kStzAbsolute = 0x9C;
inline constexpr std::uint16_t kNeverReadWord = 0x179E;
inline constexpr std::uint16_t kEnemyBg2TransferFlag = 0x0E1E;
inline constexpr std::uint8_t kRts = 0x60;
inline constexpr std::uint8_t kFreeByte = 0xFF;
inline constexpr std::size_t kBankSize = 0x8000;
// the game fills 3 MB; widened level data goes in the fourth, banks $E0-$FF
inline constexpr std::size_t kOriginalSize = 0x300000;
inline constexpr std::size_t kExpandedSize = 0x400000;
// unused bytes at the end of bank $8F, where the room headers, scroll tables and scroll PLM lists live
inline constexpr std::uint16_t kRoomBankFreeStart = 0xE99A;
// $80:C437 places the camera at an entry's screen x and Samus at it + 128 + her x offset; one list
// per area at $80:C4B5, the last ending where $80:CD07's code begins
inline constexpr std::uint8_t kLoadStationBank = 0x80;
inline constexpr std::uint16_t kLoadStationLists = 0xC4B5;
inline constexpr std::uint16_t kLoadStationListsEnd = 0xCD07;
inline constexpr std::uint16_t kLoadStationSize = 14;
inline constexpr std::uint16_t kLoadStationScreenX = 6;
inline constexpr std::uint16_t kLoadStationSamusX = 12;
inline constexpr int kLoadStationSamusFromScreen = 128;
inline constexpr int kAreas = 8;
// Scrolls ($7E:CD20) holds one byte per screen
inline constexpr int kMaxScreens = 50;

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
inline constexpr std::uint8_t kTravelLeft = 1;
// PLMs whose argument is a list of (screen, scroll) byte pairs in bank $8F ended by a byte with
// bit 7 set ($84:8B55), and the save station, whose load point lives in the load-station table
inline constexpr std::uint16_t kScrollPlm = 0xB703;
inline constexpr std::uint16_t kSolidScrollPlm = 0xB707;
inline constexpr std::uint8_t kScrollListEnd = 0x80;
inline constexpr std::uint16_t kPlmEntrySize = 6;
inline constexpr std::uint16_t kEnemyEntrySize = 16;
inline constexpr std::uint16_t kEnemyListEnd = 0xFFFF;
inline constexpr std::uint8_t kScrollRed = 0x00;
inline constexpr std::uint16_t kScrollsAddress = 0xCD20;
inline constexpr std::uint8_t kWramBank = 0x7E;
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
inline constexpr int kWideBlocks = 2 * kScreenBlocks;
inline constexpr int kBlockPixels = 16;
// the wall and door shell columns at each edge of a widened screen are never repeated
inline constexpr int kEdgeColumns = 2;
inline constexpr int kAddedBlocks = kWideBlocks - kScreenBlocks;
inline constexpr std::size_t kBlocksPerScreen = std::size_t{kScreenBlocks} * kScreenBlocks;

// Where a room's screen columns go when some of them are widened to two screens. A widened
// screen repeats one interior column, its seam, a screen's width over; columns right of it move
// one screen right.
class Layout final {
  public:
	Layout(const Room &room, std::vector<bool> widened, std::vector<int> seams)
		: _width(room.Width), _height(room.Height), _widened(std::move(widened)), _seams(std::move(seams)) {
		int next = 0;
		for (bool wide : _widened) {
			_start.push_back(next);
			next += wide ? 2 : 1;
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

	int BlockX(int x) const {
		int column = std::clamp(x / kScreenBlocks, 0, _width - 1);
		int local = x - column * kScreenBlocks;
		if (Widened(column) && local > Seam(column)) {
			local += kAddedBlocks;
		}
		return NewColumn(column) * kScreenBlocks + local;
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
		if (Widened(column) && local > Seam(column)) {
			local = std::max(Seam(column), local - kAddedBlocks);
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
	std::vector<int> _seams;
	std::vector<int> _start;

	int Seam(int column) const {
		return _seams.at(static_cast<std::size_t>(column));
	}
	int _newWidth = 0;
};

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

bool IsScrollPlm(std::uint16_t plm) {
	return plm == kScrollPlm || plm == kSolidScrollPlm;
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

std::uint32_t LevelDataPointer(const LoRom &rom, std::uint16_t state) {
	return rom.Word(kRoomBank, state + kStateLevelData) |
		   (static_cast<std::uint32_t>(rom.Byte(kRoomBank, state + kStateLevelData + 2)) << 16);
}

std::size_t LayerBytes(std::span<const std::uint8_t> level) {
	return level.size() < 2 ? 0 : level[0] | (level[1] << 8);
}

// The room's scroll table in one state: a pointer below $8000 fills every screen with a scrolling
// value ($82:E7D3), so none is red.
std::vector<std::uint8_t> ScrollTable(const LoRom &rom, const Room &room, std::uint16_t state) {
	int screens = room.Width * room.Height;
	std::uint16_t table = rom.Word(kRoomBank, state + kStateScrolls);
	std::vector<std::uint8_t> scrolls(static_cast<std::size_t>(screens), 1);
	if (table >= 0x8000) {
		for (int i = 0; i < screens; i++) {
			scrolls[static_cast<std::size_t>(i)] = rom.Byte(kRoomBank, static_cast<std::uint16_t>(table + i));
		}
	}
	return scrolls;
}

class Widener final {
  public:
	Widener(std::span<const std::uint8_t> rom, const RoomCatalog &rooms) : _source(rom), _rooms(rooms), _out(rom.begin(), rom.end()) {
		if (rom.size() != kOriginalSize) {
			throw std::runtime_error("wide rooms expects the 3 MB ROM");
		}
		_out.resize(kExpandedSize, kFreeByte);
	}

	WideRooms::Widened Run() {
		std::map<std::uint16_t, std::pair<const Room *, Layout>> candidates;
		std::size_t looksOneScreen = 0;
		for (const Room &room : _rooms.Rooms()) {
			std::optional<std::vector<bool>> widened = LoneScreens(room);
			if (!widened) {
				continue;
			}
			looksOneScreen++;
			std::variant<std::vector<int>, std::string> seams = Seams(room, *widened);
			if (const std::string *reason = std::get_if<std::string>(&seams)) {
				_native[*reason].push_back(room.Header);
				continue;
			}
			Layout layout(room, std::move(*widened), std::get<std::vector<int>>(std::move(seams)));
			if (std::optional<std::string> reason = Refusal(room, layout)) {
				_native[*reason].push_back(room.Header);
			} else {
				candidates.emplace(room.Header, std::pair{&room, layout});
			}
		}
		DropShared(candidates);
		WideRoomMap::Columns mapColumns;
		for (const auto &[header, candidate] : candidates) {
			Widen(*candidate.first, candidate.second);
			mapColumns.emplace(header, candidate.second.MapColumns());
		}
		ClearEnemyBg2TransferOnRoomLoad();
		lucent::info("wide-rooms", "widened {} of {} rooms with a screen that looks like the whole room", candidates.size(),
					 looksOneScreen);
		for (const auto &[reason, headers] : _native) {
			std::string list;
			for (std::uint16_t header : headers) {
				list += std::format(" ${:04X}", header);
			}
			lucent::info("wide-rooms", "left native, {}: {}{}", reason, headers.size(), list);
		}
		return WideRooms::Widened{.Rom = std::move(_out), .MapColumns = std::move(mapColumns)};
	}

  private:
	std::span<const std::uint8_t> _source;
	LoRom _rom{_source};
	WideRoomCode _code{_rom};
	const RoomCatalog &_rooms;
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
	std::uint16_t _roomBankFree = kRoomBankFreeStart;

	// The screen columns to widen: those whose every shown screen, in every state, is shown alone,
	// red on all four sides, so the camera never leaves it until a scroll PLM opens a neighbour.
	std::optional<std::vector<bool>> LoneScreens(const Room &room) const {
		int width = room.Width;
		int height = room.Height;
		std::vector<bool> lone(static_cast<std::size_t>(width), true);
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
					if (!red(x - 1, y) || !red(x + 1, y) || !red(x, y - 1) || !red(x, y + 1)) {
						lone[static_cast<std::size_t>(x)] = false;
					}
				}
			}
		}
		std::vector<bool> widened(static_cast<std::size_t>(width));
		bool any = false;
		for (std::size_t x = 0; x < widened.size(); x++) {
			widened[x] = lone[x] && shown[x];
			any = any || widened[x];
		}
		if (!any) {
			return std::nullopt;
		}
		return widened;
	}

	// Each widened screen's seam: the interior column most like the one to its right in every
	// state and plane, so its copies read as the room going on; nearest the centre on a tie,
	// never a column with a door block, and right of every floor, ceiling or elevator door, which
	// keep their x since Samus's x carries through them. Otherwise the reason the room stays native.
	std::variant<std::vector<int>, std::string> Seams(const Room &room, const std::vector<bool> &widened) const {
		std::size_t blocks = kBlocksPerScreen * static_cast<std::size_t>(room.Width * room.Height);
		std::vector<std::vector<std::uint8_t>> levels;
		for (std::uint16_t state : StatesOf(_rom, room.Header)) {
			levels.push_back(Level(state));
			if (LayerBytes(levels.back()) != 2 * blocks) {
				return std::string("level data not the room's size");
			}
		}
		std::vector<int> first = FirstSeams(room, levels);
		std::vector<int> seams(widened.size(), 0);
		for (std::size_t screen = 0; screen < widened.size(); screen++) {
			if (!widened[screen]) {
				continue;
			}
			std::optional<std::pair<int, int>> best;
			for (int local = first[screen]; local < kScreenBlocks - kEdgeColumns; local++) {
				std::size_t column = (screen * kScreenBlocks) + static_cast<std::size_t>(local);
				std::optional<int> cost = SeamCost(room, levels, column);
				int fromCentre = std::abs((2 * local) + 1 - kScreenBlocks);
				if (cost && (!best || std::pair{*cost, fromCentre} < *best)) {
					best = std::pair{*cost, fromCentre};
					seams[screen] = local;
				}
			}
			if (!best && first[screen] > kEdgeColumns) {
				return std::string("a floor, ceiling or elevator door right of every interior column");
			}
			if (!best) {
				throw std::logic_error(std::format("room ${:04X} has a door block in every interior column", room.Header));
			}
		}
		return seams;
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
					return level[plane + (2 * at)] | (level[plane + (2 * at) + 1] << 8);
				};
				if (word(2, block) >> 12 == kDoorBlockType) {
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
			std::uint16_t code = _rom.Word(kDoorBank, door + kDoorSetupCode);
			if (!_code.IsEmpty(code) && !_code.ReadDoorCode(code)) {
				return "door code on the way in that does more than set scrolls";
			}
		}
		for (std::uint16_t state : StatesOf(_rom, room.Header)) {
			if (!_code.ReadRoomCode(_rom.Word(kRoomBank, state + kStateSetupCode)) ||
				!_code.ReadRoomCode(_rom.Word(kRoomBank, state + kStateMainCode))) {
				return "room code";
			}
		}
		return std::nullopt;
	}

	bool IsHorizontal(std::uint16_t door) const {
		return (_rom.Byte(kDoorBank, door + kDoorFlags) & kElevatorDoor) == 0 &&
			   (_rom.Byte(kDoorBank, door + kDoorDirection) & 0x03) <= kTravelLeft;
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

	void Widen(const Room &room, const Layout &layout) {
		Put(kRoomBank, room.Header + kHeaderWidth, static_cast<std::uint8_t>(layout.NewWidth()));
		for (std::uint16_t state : StatesOf(_rom, room.Header)) {
			MoveLevelData(room, state, layout);
			MoveScrolls(room, state, layout);
			ShiftPlms(room, _rom.Word(kRoomBank, state + kStatePlms), layout);
			ShiftEnemies(room, _rom.Word(kRoomBank, state + kStateEnemies), layout);
			for (std::uint16_t code : {_rom.Word(kRoomBank, state + kStateSetupCode), _rom.Word(kRoomBank, state + kStateMainCode)}) {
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
			int screen = std::min<int>(_rom.Byte(kDoorBank, door + kDoorScreenX), layout.Width() - 1);
			bool rightWall = (_rom.Byte(kDoorBank, door + kDoorDirection) & 0x03) == kTravelLeft;
			int newScreen = layout.NewColumn(screen) + (layout.Widened(screen) && rightWall ? 1 : 0);
			Put(kDoorBank, door + kDoorScreenX, static_cast<std::uint8_t>(newScreen));
			std::uint16_t code = _rom.Word(kDoorBank, door + kDoorSetupCode);
			if (!_code.IsEmpty(code)) {
				PutWord(kDoorBank, door + kDoorSetupCode, MoveScrollCode(room, code, layout));
			}
			std::uint8_t capX = _rom.Byte(kDoorBank, door + kDoorCapX);
			if (capX != 0) {
				Put(kDoorBank, door + kDoorCapX, static_cast<std::uint8_t>(layout.BlockX(capX)));
			}
		}
	}

	// Samus loads at her station's new x, as far into the view as before, the camera kept in the room
	void ShiftLoadStations(const Room &room, const Layout &layout) {
		std::uint16_t list = _rom.Word(kLoadStationBank, kLoadStationLists + (2 * room.Area));
		std::uint16_t end = kLoadStationListsEnd;
		for (int area = 0; area < kAreas; area++) {
			std::uint16_t other = _rom.Word(kLoadStationBank, kLoadStationLists + (2 * area));
			if (other > list && other < end) {
				end = other;
			}
		}
		for (std::uint16_t entry = list; entry + kLoadStationSize <= end; entry += kLoadStationSize) {
			if (_rom.Word(kLoadStationBank, entry) != room.Header) {
				continue;
			}
			auto offset = static_cast<std::int16_t>(_rom.Word(kLoadStationBank, entry + kLoadStationSamusX));
			int samusX = _rom.Word(kLoadStationBank, entry + kLoadStationScreenX) + kLoadStationSamusFromScreen + offset;
			int newSamusX = layout.PixelX(samusX);
			int screenX =
				std::clamp(newSamusX - kLoadStationSamusFromScreen - offset, 0, (layout.NewWidth() - 1) * kScreenBlocks * kBlockPixels);
			PutWord(kLoadStationBank, entry + kLoadStationScreenX, static_cast<std::uint16_t>(screenX));
			PutWord(kLoadStationBank, entry + kLoadStationSamusX,
					static_cast<std::uint16_t>(newSamusX - kLoadStationSamusFromScreen - screenX));
		}
	}

	void MoveLevelData(const Room &room, std::uint16_t state, const Layout &layout) {
		std::uint32_t pointer = LevelDataPointer(_rom, state);
		auto [moved, added] = _movedLevelData.try_emplace(std::pair{room.Header, pointer});
		if (added) {
			moved->second = Place(lz::Compress(WideLevel(Level(state), layout)));
		}
		PutWord(kRoomBank, state + kStateLevelData, static_cast<std::uint16_t>(moved->second));
		Put(kRoomBank, state + kStateLevelData + 2, static_cast<std::uint8_t>(moved->second >> 16));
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
			if (_rom.Byte(kRoomBank, address) != kFreeByte) {
				throw std::runtime_error(std::format("bank $8F is not free at ${:04X}", address));
			}
			Put(kRoomBank, address, bytes[i]);
		}
		_roomBankFree = static_cast<std::uint16_t>(at + bytes.size());
		return at;
	}

	// a pointer below $8000 fills the table with one value, which serves any width
	void MoveScrolls(const Room &room, std::uint16_t state, const Layout &layout) {
		std::uint16_t table = _rom.Word(kRoomBank, state + kStateScrolls);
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
		PutWord(kRoomBank, state + kStateScrolls, moved->second);
	}

	// PLM entry: header, x block, y block, argument
	void ShiftPlms(const Room &room, std::uint16_t list, const Layout &layout) {
		if (!_shiftedPlmLists.insert(list).second) {
			return;
		}
		for (std::uint16_t entry : PlmEntries(_rom, list)) {
			Put(kRoomBank, entry + 2, static_cast<std::uint8_t>(layout.BlockX(_rom.Byte(kRoomBank, entry + 2))));
			if (IsScrollPlm(_rom.Word(kRoomBank, entry))) {
				PutWord(kRoomBank, entry + 4, MoveScrollList(room, _rom.Word(kRoomBank, entry + 4), layout));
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
		for (std::uint8_t index = _rom.Byte(kRoomBank, at); (index & kScrollListEnd) == 0; index = _rom.Byte(kRoomBank, at)) {
			std::uint8_t scroll = _rom.Byte(kRoomBank, static_cast<std::uint16_t>(at + 1));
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
				auto address = static_cast<std::uint16_t>(kScrollsAddress + target);
				wide.insert(wide.end(), {kLdaImmediate, write.Value, kStaLong, static_cast<std::uint8_t>(address),
										 static_cast<std::uint8_t>(address >> 8), kWramBank});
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
			PutWord(kEnemyBank, entry + 2, static_cast<std::uint16_t>(layout.PixelX(_rom.Word(kEnemyBank, entry + 2))));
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
		if (_rom.Byte(kEnemyCodeBank, kLoadEnemiesUnusedStz) != kStzAbsolute ||
			_rom.Word(kEnemyCodeBank, kLoadEnemiesUnusedStz + 1) != kNeverReadWord) {
			throw std::runtime_error("LoadEnemies is not the code wide rooms patches");
		}
		PutWord(kEnemyCodeBank, kLoadEnemiesUnusedStz + 1, kEnemyBg2TransferFlag);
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

WideRooms::Widened WideRooms::Widen(std::span<const std::uint8_t> rom, const RoomCatalog &rooms) {
	return Widener(rom, rooms).Run();
}
} // namespace schmidt

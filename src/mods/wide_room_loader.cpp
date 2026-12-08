#include "mods/wide_room_loader.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <format>
#include <string>

namespace schmidt {
namespace {
namespace label = guest::label;
inline constexpr std::uint32_t kBankShift = 16;
inline constexpr std::uint32_t kByteShift = 8;
inline constexpr std::uint16_t kLowByte = 0x00FF;
inline constexpr std::uint16_t kHighByte = 0xFF00;
// the room state's scroll table pointer; Scrolls holds 50 screens
inline constexpr std::uint16_t kStateScrolls = 14;
inline constexpr std::size_t kScrollsSize = 50;
// a scroll PLM's list: (screen, scroll) byte pairs in the room bank ended by a byte with bit 7 set
inline constexpr std::uint8_t kScrollListEnd = 0x80;
// DoorDirection's low two bits: 1 travels left, so the door is in the new room's right wall
inline constexpr std::uint16_t kDirectionMask = 0x0003;
inline constexpr std::uint16_t kTravelLeft = 1;
// a load station entry: the camera's x at +6, Samus's x past the camera's middle at +12
inline constexpr std::uint16_t kStationSamusX = 12;
inline constexpr int kStationSamusFromCamera = 128;
// Spawn_Hardcoded_PLM has pushed DB, Y and X over its caller's JSL return
inline constexpr std::uint16_t kHardcodedReturn = 6;
inline constexpr std::uint16_t kHardcodedReturnBank = 8;

// a 24-bit pointer in the direct page
std::uint32_t DirectLong(const snesport::NativeCall &call, std::uint16_t direct, std::uint32_t offset) {
	auto address = static_cast<std::uint16_t>(direct + offset);
	return call.PeekWord(address) | (std::uint32_t{call.Peek(static_cast<std::uint16_t>(address + 2))} << kBankShift);
}

// a table's entry at an index, in the table's bank
std::uint32_t Indexed(std::uint32_t table, std::uint16_t index) {
	return (table & ~std::uint32_t{0xFFFF}) | static_cast<std::uint16_t>(table + index);
}

// 8-bit A's block x on block row y through the block map
void MoveBlockX(snesport::NativeCall &call, snesport::CpuRegisters registers, const WideRoomLayout &layout, int y) {
	int x = layout.BlockX({.X = static_cast<int>(unsigned{registers.A} & kLowByte), .Y = y});
	registers.A = static_cast<std::uint16_t>((unsigned{registers.A} & kHighByte) | (static_cast<unsigned>(x) & kLowByte));
	call.SetRegisters(registers);
}

void Jump(snesport::NativeCall &call, std::uint32_t target) {
	snesport::CpuRegisters registers = call.Registers();
	registers.PC = static_cast<std::uint16_t>(target);
	call.SetRegisters(registers);
}
} // namespace

void WideRoomLoader::Add(snesport::NativeOverrideRegistry &registry, std::uint32_t address, std::string_view name,
						 snesport::NativeOverrideAction (WideRoomLoader::*handler)(snesport::NativeCall &) const) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = address,
		.Name = std::format("wide-rooms-{}", name),
		.Scope = std::string(kScope),
		.Handler =
			[this, handler](snesport::NativeCall &call) {
				return (this->*handler)(call);
			},
	});
}

void WideRoomLoader::Register(snesport::NativeOverrideRegistry &registry) {
	Add(registry, label::Load_Room_Header_storeWidth, "width", &WideRoomLoader::OnRoomWidth);
	Add(registry, label::Decompression_VariableDestination, "level-data", &WideRoomLoader::OnDecompress);
	Add(registry, label::Initialise_Enemies_storeX, "enemy-x", &WideRoomLoader::OnEnemyX);
	Add(registry, label::Respawn_Enemy_storeX, "respawn-x", &WideRoomLoader::OnEnemyX);
	Add(registry, label::Spawn_Hardcoded_PLM_gotX, "hardcoded-plm-x", &WideRoomLoader::OnHardcodedPlmX);
	Add(registry, label::Load_Enemies_clearNeverRead179E, "enemy-bg2-transfer", &WideRoomLoader::OnEnemyBg2Transfer);
	Add(registry, label::Load_Door_Header_storeDestinationX, "door-screen", &WideRoomLoader::OnDoorScreen);
	Add(registry, label::Execute_Door_ASM_jump, "door-code", &WideRoomLoader::OnDoorCode);
	Add(registry, label::LoadFromLoadStation_positioned, "load-station", &WideRoomLoader::OnLoadStation);
	// a block x in 8-bit A read from an entry X points at, and the entry's y block
	struct BlockEntry final {
		std::uint32_t Site;
		std::uint32_t Y;
	};
	for (BlockEntry entry :
		 {BlockEntry{label::Spawn_Room_PLM_blockX, label::PLMPopulations_Y},
		  BlockEntry{label::CheckIfColoredDoorcapWasSpawned_SwitchDoorPLMInstruction_capX, label::DoorHeaders_doorcapYBlocks}}) {
		registry.Register(snesport::NativeOverride{
			.GuestAddress = entry.Site,
			.Name = std::format("wide-rooms-block-x-{:06X}", entry.Site),
			.Scope = std::string(kScope),
			.Handler =
				[this, entry](snesport::NativeCall &call) {
					return OnBlockX(call, entry.Y);
				},
		});
	}
	// each room loader's scroll copy and where it continues after it
	struct Continued final {
		std::uint32_t Start;
		std::uint32_t After;
	};
	for (Continued copy : {Continued{label::LoadLevelData_CRE_TileTable_ScrollData_PLMs_DoorASM_RoomASM_scrolls,
									 label::LoadLevelData_CRE_TileTable_ScrollData_PLMs_DoorASM_RoomASM_scrollsEnd},
						   Continued{label::Load_Level_Scroll_and_CRE_Data_scrolls, label::Load_Level_Scroll_and_CRE_Data_return}}) {
		registry.Register(snesport::NativeOverride{
			.GuestAddress = copy.Start,
			.Name = std::format("wide-rooms-scrolls-{:06X}", copy.Start),
			.Scope = std::string(kScope),
			.Handler =
				[this, copy](snesport::NativeCall &call) {
					return OnScrolls(call, copy.After);
				},
		});
	}
	// enemy initialisations that take their start x and y from tables
	struct StartTable final {
		std::uint32_t Store;
		StartTables Tables;
	};
	for (StartTable start :
		 {StartTable{.Store = label::InitAI_Torizo_storeX,
					 .Tables = {.X = label::TorizoInitial_XPosition, .Y = label::TorizoInitial_YPosition}},
		  StartTable{.Store = label::InitAI_EtecoonEscape_storeX,
					 .Tables = {.X = label::InitAI_EtecoonEscape_XPosition, .Y = label::InitAI_EtecoonEscape_YPosition}}}) {
		registry.Register(snesport::NativeOverride{
			.GuestAddress = start.Store,
			.Name = std::format("wide-rooms-start-x-{:06X}", start.Store),
			.Scope = std::string(kScope),
			.Handler =
				[this, start](snesport::NativeCall &call) {
					return OnStartTableX(call, start.Tables);
				},
		});
	}
	// the air and solid scroll PLMs' list loops and where each goes on at the list's end
	for (Continued list :
		 {Continued{label::Instruction_PLM_ProcessAirScrollUpdate_loop, label::Instruction_PLM_ProcessAirScrollUpdate_specialAir},
		  Continued{label::Instruction_PLM_ProcessSolidScrollUpdate_loop, label::Instruction_PLM_ProcessSolidScrollUpdate_specialBlock}}) {
		registry.Register(snesport::NativeOverride{
			.GuestAddress = list.Start,
			.Name = std::format("wide-rooms-scroll-plm-{:06X}", list.Start),
			.Scope = std::string(kScope),
			.Handler =
				[this, list](snesport::NativeCall &call) {
					return OnScrollList(call, list.After);
				},
		});
	}
}

const WideRoomPlan::Room *WideRoomLoader::Current(const snesport::NativeCall &call) const {
	return _plans.InForce().Find(call.PeekWord(label::RoomPointer));
}

const WideRoomPlan::Room *WideRoomLoader::Entering(const snesport::NativeCall &call) const {
	return _plans.Next().Find(call.PeekWord(label::RoomPointer));
}

// A holds the header's width in screens, about to be stored and turned into blocks
snesport::NativeOverrideAction WideRoomLoader::OnRoomWidth(snesport::NativeCall &call) const {
	if (const WideRoomPlan::Room *room = Current(call)) {
		snesport::CpuRegisters registers = call.Registers();
		registers.A = static_cast<std::uint16_t>(room->Layout.NewWidth());
		call.SetRegisters(registers);
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

// the room's level data, decompressed to $7F:0000 by both room loaders ($82:E7F4, $82:EA9C)
snesport::NativeOverrideAction WideRoomLoader::OnDecompress(snesport::NativeCall &call) const {
	const WideRoomPlan::Room *room = Current(call);
	std::uint16_t direct = call.Registers().D;
	if (room == nullptr || DirectLong(call, direct, label::DP_DecompDest) != label::SizeOfLevelData) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	auto level = room->Levels.find(DirectLong(call, direct, label::DP_DecompSrc));
	if (level == room->Levels.end()) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	for (std::size_t i = 0; i < level->second.size(); i++) {
		call.Write(label::SizeOfLevelData + static_cast<std::uint32_t>(i), level->second[i]);
	}
	call.ReturnFromLong();
	return snesport::NativeOverrideAction::Handled;
}

// the copy fills all of Scrolls from the state's table; a pointer below $8000 fills it by the
// room's size instead, which the widened width already gives
snesport::NativeOverrideAction WideRoomLoader::OnScrolls(snesport::NativeCall &call, std::uint32_t copied) const {
	const WideRoomPlan::Room *room = Current(call);
	if (room == nullptr) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	auto state = static_cast<std::uint16_t>(call.PeekWord(label::RoomStatePointer) + kStateScrolls);
	auto table = room->Scrolls.find(call.PeekWord((std::uint32_t{guest::kRoomBank} << kBankShift) | state));
	if (table == room->Scrolls.end()) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	for (std::size_t i = 0; i < kScrollsSize; i++) {
		call.Write(label::Scrolls + static_cast<std::uint32_t>(i), i < table->second.size() ? table->second[i] : guest::kScrollRed);
	}
	Jump(call, copied);
	return snesport::NativeOverrideAction::Handled;
}

// 8-bit A holds a block x the room's data gives, a room PLM's or a door cap's, from the entry X points at
snesport::NativeOverrideAction WideRoomLoader::OnBlockX(snesport::NativeCall &call, std::uint32_t yField) const {
	if (const WideRoomPlan::Room *room = Current(call)) {
		snesport::CpuRegisters registers = call.Registers();
		MoveBlockX(call, registers, room->Layout, call.Peek(Indexed(yField, registers.X)));
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

// A holds the pixel x of the population entry X points at, about to be stored in the enemy's slot
snesport::NativeOverrideAction WideRoomLoader::OnEnemyX(snesport::NativeCall &call) const {
	if (const WideRoomPlan::Room *room = Current(call)) {
		snesport::CpuRegisters registers = call.Registers();
		auto y = static_cast<std::int16_t>(call.PeekWord(Indexed(label::EnemyPopulations_YPosition, registers.X)));
		registers.A = static_cast<std::uint16_t>(room->Layout.PixelX({.X = static_cast<std::int16_t>(registers.A), .Y = y}));
		call.SetRegisters(registers);
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

// 8-bit A holds the x block a JSL to Spawn_Hardcoded_PLM carries after it, its y block next; the
// JSL's return, the byte before them, is at 6,S and its bank at 8,S
snesport::NativeOverrideAction WideRoomLoader::OnHardcodedPlmX(snesport::NativeCall &call) const {
	const WideRoomPlan::Room *room = Current(call);
	if (room == nullptr) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	snesport::CpuRegisters registers = call.Registers();
	auto stack = static_cast<std::uint16_t>(registers.S);
	std::uint32_t at = (std::uint32_t{call.Peek(static_cast<std::uint16_t>(stack + kHardcodedReturnBank))} << kBankShift) |
					   static_cast<std::uint16_t>(call.PeekWord(static_cast<std::uint16_t>(stack + kHardcodedReturn)) + 1);
	if (room->CodePositions.contains(at)) {
		MoveBlockX(call, registers, room->Layout, call.Peek(at + 1));
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

// A holds the start x read from the x table + Y, about to be stored in the enemy's slot; its y is in the y table
snesport::NativeOverrideAction WideRoomLoader::OnStartTableX(snesport::NativeCall &call, StartTables tables) const {
	const WideRoomPlan::Room *room = Current(call);
	snesport::CpuRegisters registers = call.Registers();
	if (room != nullptr && room->CodePositions.contains(tables.X + registers.Y)) {
		auto y = static_cast<std::int16_t>(call.PeekWord(Indexed(tables.Y, registers.Y)));
		registers.A = static_cast<std::uint16_t>(room->Layout.PixelX({.X = static_cast<std::int16_t>(registers.A), .Y = y}));
		call.SetRegisters(registers);
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

// A boss room's pending enemy BG2 tilemap upload survives the door and lands on the next room's
// BG2 $4800-$4BFF on its first enemy frame. A one-screen room never shows that half; a widened one
// does, so loading its enemies drops the request.
snesport::NativeOverrideAction WideRoomLoader::OnEnemyBg2Transfer(snesport::NativeCall &call) const {
	if (Current(call) != nullptr) {
		call.WriteWord(label::RequestEnemyBG2TilemapTransferFlag, 0);
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

// Y points at the list in the room bank; each pair's value goes to the screen's widened indices
snesport::NativeOverrideAction WideRoomLoader::OnScrollList(snesport::NativeCall &call, std::uint32_t done) const {
	const WideRoomPlan::Room *room = Current(call);
	if (room == nullptr) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	std::uint32_t at = (std::uint32_t{guest::kRoomBank} << kBankShift) | call.Registers().Y;
	for (std::uint8_t screen = call.Peek(at); (screen & kScrollListEnd) == 0; screen = call.Peek(at)) {
		std::uint8_t scroll = call.Peek(at + 1);
		for (int target : room->Layout.ScreenIndices(screen)) {
			call.Write(label::Scrolls + static_cast<std::uint32_t>(target), scroll);
		}
		at += 2;
	}
	Jump(call, done);
	return snesport::NativeOverrideAction::Handled;
}

// A holds the door's screen x times 256 in the room it leads to, now in RoomPointer, and X the door:
// the widened screen on the door's screen row, the right half for a door in a widened screen's right
// wall, no further right than the camera may go on a row narrower than the room's screens
snesport::NativeOverrideAction WideRoomLoader::OnDoorScreen(snesport::NativeCall &call) const {
	const WideRoomPlan::Room *room = Entering(call);
	if (room == nullptr) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	snesport::CpuRegisters registers = call.Registers();
	const WideRoomLayout &layout = room->Layout;
	int screen = std::min<int>(registers.A >> kByteShift, layout.Width() - 1);
	int row = call.Peek(Indexed(label::DoorHeaders_YScreen, registers.X));
	bool rightWall = (call.PeekWord(label::DoorDirection) & kDirectionMask) == kTravelLeft;
	int x = (layout.NewColumn(screen, row) + (layout.Widened(screen, row) && rightWall ? 1 : 0)) * guest::kScreenPixels;
	if (std::optional<int> edge = layout.Edge(row)) {
		x = std::min(x, *edge - guest::kScreenPixels);
	}
	registers.A = static_cast<std::uint16_t>(x);
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::RunOriginal;
}

// about to JMP to the door's code with Execute_Door_ASM's return pushed: the widened stores in its
// place, then its tail, entered with the flags the code was, or the return
snesport::NativeOverrideAction WideRoomLoader::OnDoorCode(snesport::NativeCall &call) const {
	const WideRoomPlan::Room *room = Current(call);
	if (room == nullptr) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	auto code = room->DoorCodes.find(call.PeekWord(static_cast<std::uint16_t>(call.Registers().D + label::DP_Temp12)));
	if (code == room->DoorCodes.end()) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	for (auto [screen, scroll] : code->second.Stores) {
		call.Write(label::Scrolls + static_cast<std::uint32_t>(screen), scroll);
	}
	if (code->second.Tail) {
		Jump(call, *code->second.Tail);
	} else {
		call.ReturnFromSubroutine();
	}
	return snesport::NativeOverrideAction::Handled;
}

// X points at the station's entry; the camera and Samus are placed, her x at the camera + 128 +
// the entry's offset. Samus loads at her station's new x on her row, as far into the view as before,
// the camera kept in the row.
snesport::NativeOverrideAction WideRoomLoader::OnLoadStation(snesport::NativeCall &call) const {
	const WideRoomPlan::Room *room = Entering(call);
	if (room == nullptr) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	std::uint32_t entry = (std::uint32_t{BankOf(label::LoadStationListPointers)} << kBankShift) | call.Registers().X;
	auto offset = static_cast<std::int16_t>(call.PeekWord(entry + kStationSamusX));
	auto samusY = static_cast<std::int16_t>(call.PeekWord(label::SamusYPosition));
	int samusX = room->Layout.PixelX({.X = call.PeekWord(label::SamusXPosition), .Y = samusY});
	int row = std::max<int>(samusY, 0) / guest::kScreenPixels;
	int cameraX = std::clamp(samusX - kStationSamusFromCamera - offset, 0,
							 (room->Layout.ContentBlocks(row) * guest::kBlockPixels) - guest::kScreenPixels);
	call.WriteWord(label::Layer1XPosition, static_cast<std::uint16_t>(cameraX));
	call.WriteWord(label::Layer2ScrollY + 1, static_cast<std::uint16_t>(cameraX));
	call.WriteWord(label::SamusXPosition, static_cast<std::uint16_t>(samusX));
	call.WriteWord(label::SamusPreviousXPosition, static_cast<std::uint16_t>(samusX));
	return snesport::NativeOverrideAction::RunOriginal;
}
} // namespace schmidt

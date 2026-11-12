#include "mods/room_warp.h"

#include <lucent/log.h>

#include <string>

namespace schmidth {
namespace {
// $82:8B44, game state 8 (main gameplay)
inline constexpr std::uint32_t kMainGameplay = 0x828B44;
// BIT #$0040 on the door's flags in Save_Map_Explored_If_Elevator and Load_Map_Explored_If_Elevator
inline constexpr std::uint32_t kSaveMapAreaTest = 0x82DFAC;
inline constexpr std::uint32_t kLoadMapAreaTest = 0x82DFBD;
inline constexpr std::uint16_t kAreaChangeFlag = 0x0040;
// $82:E1DC in game state A, right after Load_Destination_RoomCRE_Bitset
inline constexpr std::uint32_t kDestinationCreLoaded = 0x82E1DC;
inline constexpr std::uint32_t kCreBitset = 0x7E07B3;
// CRE bitset bit 1: the door load decompresses and uploads the common room elements
inline constexpr std::uint8_t kReloadCre = 0x02;
// CRE bitset bit 2: the room's own graphics overwrite the common room elements
inline constexpr std::uint8_t kOverwritesCre = 0x04;
inline constexpr std::uint32_t kSamusX = 0x7E0AF6;
inline constexpr std::uint32_t kSamusY = 0x7E0AFA;
inline constexpr std::uint32_t kSamusPreviousX = 0x7E0B10;
inline constexpr std::uint32_t kSamusPreviousY = 0x7E0B14;
inline constexpr std::uint8_t kTravelRight = 0;
inline constexpr std::uint8_t kTravelLeft = 1;
inline constexpr std::uint8_t kTravelDown = 2;
// Samus's centre within the screen when she touches a door, travelling right, left, down or up
inline constexpr std::uint8_t kRightDoorContact = 0xE8;
inline constexpr std::uint8_t kLeftDoorContact = 0x18;
inline constexpr std::uint8_t kBottomDoorContact = 0xD8;
inline constexpr std::uint8_t kTopDoorContact = 0x28;
// standing on the floor under a 4-block door cap; half of Samus's standing height is $15
inline constexpr std::uint8_t kStandingInDoor = 0x40 - 0x15;
// across the middle of a 4-block-wide door cap
inline constexpr std::uint8_t kCentredInDoor = 0x20;

inline constexpr std::uint32_t kGameState = 0x7E0998;
inline constexpr std::uint32_t kDoorPointer = 0x7E078D;
inline constexpr std::uint32_t kDoorTransitionFunction = 0x7E099C;
inline constexpr std::uint32_t kAreaIndex = 0x7E079F;
inline constexpr std::uint8_t kStateMainGameplay = 0x08;
inline constexpr std::uint8_t kStateHitDoorBlock = 0x09;
// DoorTransitionFunction_HandleElevator, what a door block collision sets
inline constexpr std::uint16_t kHandleElevator = 0xE17D;

void Write16(snesport::NativeCall &call, std::uint32_t address, std::uint16_t value) {
	call.Write(address, static_cast<std::uint8_t>(value & 0xFF));
	call.Write(address + 1, static_cast<std::uint8_t>(value >> 8));
}

// The door transition keeps the low bytes of Samus's position (her place within the screen) and
// slides her through, so she is put where touching the matching door would have left her.
void PlaceAtDoor(snesport::NativeCall &call, const Room &room) {
	std::uint8_t x = 0;
	std::uint8_t y = 0;
	if (room.EntryDirection == kTravelRight || room.EntryDirection == kTravelLeft) {
		x = room.EntryDirection == kTravelRight ? kRightDoorContact : kLeftDoorContact;
		y = static_cast<std::uint8_t>(((room.EntryCapY & 0x0F) << 4) + kStandingInDoor);
	} else {
		x = static_cast<std::uint8_t>(((room.EntryCapX & 0x0F) << 4) + kCentredInDoor);
		y = room.EntryDirection == kTravelDown ? kBottomDoorContact : kTopDoorContact;
	}
	call.Write(kSamusX, x);
	call.Write(kSamusPreviousX, x);
	call.Write(kSamusY, y);
	call.Write(kSamusPreviousY, y);
}
} // namespace

void RoomWarp::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kMainGameplay,
		.Name = "room-warp",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnMainGameplay(call);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kDestinationCreLoaded,
		.Name = "room-warp-cre",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnDestinationCreLoaded(call);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kSaveMapAreaTest,
		.Name = "room-warp-save-map",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnAreaChangeTest(call, false);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kLoadMapAreaTest,
		.Name = "room-warp-load-map",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnAreaChangeTest(call, true);
			},
	});
}

bool RoomWarp::InGameplay(const snesport::Machine &machine) {
	return machine.Peek(kGameState) == kStateMainGameplay;
}

void RoomWarp::Request(const Room &room) {
	_requested = room;
}

snesport::NativeOverrideAction RoomWarp::OnMainGameplay(snesport::NativeCall &call) {
	if (!_requested || call.Peek(kGameState) != kStateMainGameplay) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	std::uint8_t area = call.Peek(kAreaIndex);
	_crossingArea = area != _requested->Area;
	_reloadCre = (call.Peek(kCreBitset) & kOverwritesCre) != 0;
	lucent::info("mods", "warp to {} room {:02X} (${:04X}) through door ${:04X}{}", RoomCatalog::AreaName(_requested->Area),
				 _requested->Index, _requested->Header, _requested->EntryDoor, _crossingArea ? ", changing area" : "");
	PlaceAtDoor(call, *_requested);
	Write16(call, kDoorPointer, _requested->EntryDoor);
	Write16(call, kDoorTransitionFunction, kHandleElevator);
	Write16(call, kGameState, kStateHitDoorBlock);
	_requested.reset();
	return snesport::NativeOverrideAction::RunOriginal;
}

snesport::NativeOverrideAction RoomWarp::OnDestinationCreLoaded(snesport::NativeCall &call) {
	if (_reloadCre) {
		call.Write(kCreBitset, static_cast<std::uint8_t>(call.Peek(kCreBitset) | kReloadCre));
		_reloadCre = false;
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

snesport::NativeOverrideAction RoomWarp::OnAreaChangeTest(snesport::NativeCall &call, bool last) {
	if (_crossingArea) {
		snesport::CpuRegisters registers = call.Registers();
		registers.A |= kAreaChangeFlag;
		call.SetRegisters(registers);
		_crossingArea = !last;
	}
	return snesport::NativeOverrideAction::RunOriginal;
}
} // namespace schmidth

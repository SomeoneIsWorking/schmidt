#include "mods/room_warp.h"

#include "game/guest_ram.h"

#include <lucent/log.h>

#include <string>
#include <utility>

namespace schmidt {
namespace {
// the door flag the map-explored saves and loads test
inline constexpr std::uint16_t kAreaChangeFlag = 0x0040;
// CRE bitset bit 1: the door load decompresses and uploads the common room elements
inline constexpr std::uint8_t kReloadCre = 0x02;
// CRE bitset bit 2: the room's own graphics overwrite the common room elements
inline constexpr std::uint8_t kOverwritesCre = 0x04;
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
inline constexpr std::uint16_t kScreenBoundary = 0xFF00;
// how far past a screen boundary the camera stands at a door in the floor
inline constexpr std::uint16_t kCameraAtBottomDoor = 0x1F;

// The door transition takes its background offsets from where the camera stands along the way of
// travel, and a real door is only touched with the camera at the room's edge. From anywhere else the
// offsets lose their whole tiles, in every room after it too. Across the way of travel the
// transition straightens the camera itself (`$82:E310`).
void PlaceCameraAtDoor(snesport::NativeCall &call, std::uint8_t direction) {
	bool sideways = direction == kTravelRight || direction == kTravelLeft;
	std::uint32_t position = sideways ? guest::label::Layer1XPosition : guest::label::Layer1YPosition;
	auto camera = static_cast<std::uint16_t>(call.PeekWord(position) & kScreenBoundary);
	call.WriteWord(position, direction == kTravelDown ? static_cast<std::uint16_t>(camera + kCameraAtBottomDoor) : camera);
}

// The door transition keeps the low bytes of Samus's position (her place within the screen) and
// slides her through, so she is put where touching the matching door would have left her: through a
// horizontal door, that far into the camera's view.
void PlaceAtDoor(snesport::NativeCall &call, const Room &room) {
	PlaceCameraAtDoor(call, room.EntryDirection);
	std::uint16_t x = 0;
	std::uint8_t y = 0;
	if (room.EntryDirection == kTravelRight || room.EntryDirection == kTravelLeft) {
		std::uint8_t contact = room.EntryDirection == kTravelRight ? kRightDoorContact : kLeftDoorContact;
		x = static_cast<std::uint16_t>(call.PeekWord(guest::label::Layer1XPosition) + contact);
		y = static_cast<std::uint8_t>(((unsigned{room.EntryCapY} & 0x0F) << 4) + kStandingInDoor);
	} else {
		x = static_cast<std::uint8_t>(((unsigned{room.EntryCapX} & 0x0F) << 4) + kCentredInDoor);
		y = room.EntryDirection == kTravelDown ? kBottomDoorContact : kTopDoorContact;
	}
	call.WriteWord(guest::label::SamusXPosition, x);
	call.WriteWord(guest::label::SamusPreviousXPosition, x);
	call.Write(guest::label::SamusYPosition, y);
	call.Write(guest::label::SamusPreviousYPosition, y);
}
} // namespace

void RoomWarp::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::GameState_8_MainGameplay,
		.Name = "room-warp",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnMainGameplay(call);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::DoorTransitionFunction_HandleElevator,
		.Name = "room-warp-place",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnDoorTransitionStart(call);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::GameState_A_LoadingNextRoom_destinationCREBitsetLoaded,
		.Name = "room-warp-cre",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnDestinationCreLoaded(call);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::Save_Map_Explored_If_Elevator_checkAreaChange,
		.Name = "room-warp-save-map",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnAreaChangeTest(call, false);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::Load_Map_Explored_If_Elevator_checkAreaChange,
		.Name = "room-warp-load-map",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnAreaChangeTest(call, true);
			},
	});
}

void RoomWarp::Request(const Room &room) {
	_requested = room;
}

snesport::NativeOverrideAction RoomWarp::OnMainGameplay(snesport::NativeCall &call) {
	if (!_requested || call.Peek(guest::label::GameState) != guest::kStateMainGameplay) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	std::uint8_t area = call.Peek(guest::label::AreaIndex);
	_crossingArea = area != _requested->Area;
	_reloadCre = (call.Peek(guest::label::CREBitset) & kOverwritesCre) != 0;
	if (_log == Log::Warps) {
		lucent::info("mods", "warp to {} room {:02X} (${:04X}) through door ${:04X}{}", RoomCatalog::AreaName(_requested->Area),
					 _requested->Index, _requested->Header, _requested->EntryDoor, _crossingArea ? ", changing area" : "");
	}
	// the Ceres escape is what moves a game on to Zebes; a warp out of Ceres does the same
	if (_requested->Area != guest::kAreaCeres) {
		call.WriteWord(guest::label::SRAMMirror_LoadingGameState, guest::kLoadingMain);
	}
	// unlocked as SamusCode_01_UnlockSamus leaves her after a start or cutscene lock
	call.WriteWord(guest::label::CurrentStateHandler, AddressOf(guest::label::SamusCurrentStateHandler_Normal));
	call.WriteWord(guest::label::NewStateHandler, AddressOf(guest::label::SamusNewStateHandler_Normal));
	call.WriteWord(guest::label::DoorPointer, _requested->EntryDoor);
	call.WriteWord(guest::label::DoorTransitionFunction, AddressOf(guest::label::DoorTransitionFunction_HandleElevator));
	call.WriteWord(guest::label::GameState, guest::kStateHitDoorBlock);
	_entering = std::move(_requested);
	_requested.reset();
	return snesport::NativeOverrideAction::RunOriginal;
}

// the rest of the gameplay frame the warp started in still moves Samus (room main code such as
// the Elevatube's, falling), so she is placed once the transition takes over
snesport::NativeOverrideAction RoomWarp::OnDoorTransitionStart(snesport::NativeCall &call) {
	if (_entering) {
		PlaceAtDoor(call, *_entering);
		_entering.reset();
	}
	return snesport::NativeOverrideAction::RunOriginal;
}

snesport::NativeOverrideAction RoomWarp::OnDestinationCreLoaded(snesport::NativeCall &call) {
	if (_reloadCre) {
		call.Write(guest::label::CREBitset, static_cast<std::uint8_t>(call.Peek(guest::label::CREBitset) | kReloadCre));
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
} // namespace schmidt

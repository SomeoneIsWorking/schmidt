#ifndef SCHMIDT_GAME_GUEST_RAM_H
#define SCHMIDT_GAME_GUEST_RAM_H

#include "game/guest_labels.h"
#include "rom/lorom.h"

#include <snesport/machine.h>

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>

// Super Metroid's data banks and state values; addresses come from the decomp's labels (guest_labels.h).
namespace schmidt::guest {
inline constexpr std::uint8_t kRoomBank = BankOf(label::RoomHeaders);
inline constexpr std::uint8_t kDoorBank = BankOf(label::DoorHeaders);
inline constexpr std::uint8_t kEnemyBank = BankOf(label::EnemyPopulations);
// a screen is 16 blocks of 16 pixels each way
inline constexpr int kScreenBlocks = 16;
inline constexpr int kBlockPixels = 16;
inline constexpr int kScreenPixels = kScreenBlocks * kBlockPixels;
// all 14 energy tanks full on top of the 99 Samus starts with
inline constexpr std::uint16_t kAllEnergyTanks = 1499;
// a Scrolls byte the camera never shows
inline constexpr std::uint8_t kScrollRed = 0x00;
// a Scrolls byte the camera shows but for the screen's bottom two block rows
inline constexpr std::uint8_t kScrollBlue = 0x01;
// a Scrolls byte the camera shows to the screen's bottom
inline constexpr std::uint8_t kScrollGreen = 0x02;

// the hardware tilemap repeats every 1024 pixels at most
inline constexpr int kScrollPeriod = 1024;

// the value congruent to scrolled modulo the scroll period that lies nearest the guess
inline int UnwrapScroll(int scrolled, int guess) {
	return scrolled + (kScrollPeriod * static_cast<int>(std::lround(static_cast<double>(guess - scrolled) / kScrollPeriod)));
}

inline constexpr std::uint8_t kStateTitle = 0x01;
// the menus before play: title, option mode, file select and its map
inline constexpr std::array<std::uint8_t, 4> kStatesOfMenus{kStateTitle, 0x02, 0x04, 0x05};
inline constexpr std::uint8_t kStateNewGame = 0x1F;
inline constexpr std::uint8_t kStateMainGameplay = 0x08;
inline constexpr std::uint8_t kStateHitDoorBlock = 0x09;
inline constexpr std::uint8_t kStateDoorTransition = 0x0B;
// the screen darkens and the pause screen comes
inline constexpr std::uint8_t kStatePausing = 0x0C;
// states that run main gameplay or still hold the old room: fading in, main, hit door, next room, pause
// darkening, unpause brightening, reserve tank refill, demo
inline constexpr std::array<std::uint8_t, 8> kStatesShowingRoom{0x07, 0x08, 0x09, 0x0A, 0x0C, 0x12, 0x1B, 0x2A};
// game states $13-$1A are the death sequence and game over
inline constexpr std::uint8_t kFirstDeathState = 0x13;
inline constexpr std::uint8_t kLastDeathState = 0x1A;

// where loading a save starts: $05 the save's load station, $1F Ceres; saved with the game
inline constexpr std::uint16_t kLoadingMain = 0x05;
inline constexpr std::uint16_t kLoadingCeres = 0x1F;
inline constexpr std::uint8_t kAreaCeres = 6;

// every HUD interrupt command shows BG3's HUD alone from line 0 and hands over to the room at line $1F
inline constexpr int kHudLines = 32;
inline constexpr std::uint16_t kFirstHudIrqCommand = 4;
// NMITIMEN's h- and v-counter interrupt enables, which the game clears when it stops drawing the HUD
inline constexpr std::uint8_t kCounterIrqs = 0x30;

// the game's interrupt draws the HUD strip over the top of this frame, in gameplay and on the pause screen
inline bool DrawsHudSplit(const snesport::Machine &machine) {
	return (machine.Peek(label::DP_IRQAutoJoy) & kCounterIrqs) != 0 && machine.PeekWord(label::DP_IRQCmd) >= kFirstHudIrqCommand;
}

inline bool InMainGameplay(const snesport::Machine &machine) {
	return machine.Peek(label::GameState) == kStateMainGameplay;
}

// one of the game's menus before play, which wait for a button
inline bool InMenus(const snesport::Machine &machine) {
	return std::ranges::find(kStatesOfMenus, machine.Peek(label::GameState)) != kStatesOfMenus.end();
}

// a door transition's step, by DoorTransitionFunction
enum class DoorStep : std::uint8_t {
	None,
	// fading the old room out
	Leaving,
	// from loading the door header until the new room's level data, size and camera agree, all
	// under a faded-out screen
	Loading,
	// the new room scrolling in to DoorDestinationXPosition/YPosition, then fading in
	Entering,
};

inline DoorStep DoorStepOf(const snesport::Machine &machine) {
	if (machine.Peek(label::GameState) != kStateDoorTransition) {
		return DoorStep::None;
	}
	std::uint16_t step = machine.PeekWord(label::DoorTransitionFunction);
	if (step < AddressOf(label::DoorTransitionFunction_LoadDoorHeader_DeleteHDMAObjects_IRQ)) {
		return DoorStep::Leaving;
	}
	return step < AddressOf(label::DoorTransitionFunction_PlaceSamus_LoadTiles) ? DoorStep::Loading : DoorStep::Entering;
}

// the screen shows the room held in RAM, with the camera in that room's coordinates
inline bool ShowsRoom(const snesport::Machine &machine) {
	DoorStep door = DoorStepOf(machine);
	if (door != DoorStep::None) {
		return door != DoorStep::Loading;
	}
	return std::ranges::find(kStatesShowingRoom, machine.Peek(label::GameState)) != kStatesShowingRoom.end();
}

// VRAM holds the tiles of the room ShowsRoom() means; a door brings them after the room's blocks
inline bool HoldsRoomTiles(const snesport::Machine &machine) {
	return DoorStepOf(machine) != DoorStep::Entering ||
		   machine.PeekWord(label::DoorTransitionFunction) >= AddressOf(label::DoorTransitionFunction_HandleAnimatedTiles);
}

// a layer 1 position, in pixels
struct Camera final {
	int X = 0;
	int Y = 0;
};

// The camera the coming frame is drawn with: the scroll the NMI hands BG1 less the door offset,
// as the game left it before the frame runs. Layer1XPosition/YPosition already hold the camera
// after it.
inline Camera DrawnCamera(const snesport::Machine &machine) {
	auto signedWord = [&](std::uint32_t address) {
		return static_cast<int>(static_cast<std::int16_t>(machine.PeekWord(address)));
	};
	return Camera{.X = static_cast<std::int16_t>(signedWord(label::DP_BG1XScroll) - signedWord(label::BG1XOffset)),
				  .Y = static_cast<std::int16_t>(signedWord(label::DP_BG1YScroll) - signedWord(label::BG1YOffset))};
}

// SelectedHUDItem's values, in the order Select steps through them
enum class HudItem : std::uint8_t {
	Beam,
	Missiles,
	SuperMissiles,
	PowerBombs,
	Grapple,
	Xray,
};

inline constexpr std::uint16_t kGrappleBit = 0x4000;
inline constexpr std::uint16_t kXrayBit = 0x8000;

// the checks of the SwitchedToHUDItemHandler_* routines ($90:C545-$C5AF): ammo left, or the beam
// or scope equipped; Bus is a Machine or a NativeCall
template <typename Bus> bool CanSwitchTo(const Bus &bus, HudItem item) {
	switch (item) {
	case HudItem::Beam:
		return true;
	case HudItem::Missiles:
		return bus.PeekWord(label::Missiles) != 0;
	case HudItem::SuperMissiles:
		return bus.PeekWord(label::SuperMissiles) != 0;
	case HudItem::PowerBombs:
		return bus.PeekWord(label::PowerBombs) != 0;
	case HudItem::Grapple:
		return (bus.PeekWord(label::EquippedItems) & kGrappleBit) != 0;
	case HudItem::Xray:
		return (bus.PeekWord(label::EquippedItems) & kXrayBit) != 0;
	}
	return false;
}

// Samus is a ball: her movement type's HUD handler is the morph ball's, by the game's own table
inline bool InMorphBall(const snesport::Machine &machine) {
	std::uint32_t entry = label::HandleHUDSpecificBehaviorAndProjectiles_pointers + (2U * machine.Peek(label::MovementType));
	return machine.PeekWord(entry) == AddressOf(label::HUDSelectionHandler_MorphBall);
}
} // namespace schmidt::guest

#endif // SCHMIDT_GAME_GUEST_RAM_H

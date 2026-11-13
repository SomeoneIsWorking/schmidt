#ifndef SCHMIDT_GAME_GUEST_RAM_H
#define SCHMIDT_GAME_GUEST_RAM_H

#include "game/guest_labels.h"
#include "rom/lorom.h"

#include <snesport/machine.h>

#include <algorithm>
#include <array>
#include <cstdint>

// Super Metroid's data banks and state values; addresses come from the decomp's labels (guest_labels.h).
namespace schmidt::guest {
inline constexpr std::uint8_t kRoomBank = BankOf(label::RoomHeaders);
inline constexpr std::uint8_t kDoorBank = BankOf(label::DoorHeaders);
inline constexpr std::uint8_t kEnemyBank = BankOf(label::EnemyPopulations);
// all 14 energy tanks full on top of the 99 Samus starts with
inline constexpr std::uint16_t kAllEnergyTanks = 1499;
// a Scrolls byte the camera never shows
inline constexpr std::uint8_t kScrollRed = 0x00;

inline constexpr std::uint8_t kStateMainGameplay = 0x08;
inline constexpr std::uint8_t kStateHitDoorBlock = 0x09;
inline constexpr std::uint8_t kStateDoorTransition = 0x0B;
// states that run main gameplay or still hold the old room: fading in, main, hit door, next room, pause
// darkening, unpause brightening, reserve tank refill, demo
inline constexpr std::array<std::uint8_t, 8> kStatesShowingRoom{0x07, 0x08, 0x09, 0x0A, 0x0C, 0x12, 0x1B, 0x2A};
// game states $13-$1A are the death sequence and game over
inline constexpr std::uint8_t kFirstDeathState = 0x13;
inline constexpr std::uint8_t kLastDeathState = 0x1A;

// where loading a save starts: $05 the save's load station, $1F Ceres; saved with the game
inline constexpr std::uint16_t kLoadingMain = 0x05;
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

// the screen shows the room held in RAM, with the camera in that room's coordinates
inline bool ShowsRoom(const snesport::Machine &machine) {
	std::uint8_t state = machine.Peek(label::GameState);
	if (state == kStateDoorTransition) {
		// from loading the door header until the new room's level data, size and camera agree, all
		// under a faded-out screen
		std::uint16_t step = machine.PeekWord(label::DoorTransitionFunction);
		bool loading = step >= AddressOf(label::DoorTransitionFunction_LoadDoorHeader_DeleteHDMAObjects_IRQ) &&
					   step < AddressOf(label::DoorTransitionFunction_PlaceSamus_LoadTiles);
		return !loading;
	}
	return std::ranges::find(kStatesShowingRoom, state) != kStatesShowingRoom.end();
}
} // namespace schmidt::guest

#endif // SCHMIDT_GAME_GUEST_RAM_H

#ifndef SCHMIDT_GAME_GUEST_RAM_H
#define SCHMIDT_GAME_GUEST_RAM_H

#include <snesport/machine.h>

#include <algorithm>
#include <array>
#include <cstdint>

// Super Metroid's work RAM, named after the disassembly's labels (env-assets/prior-art/memory.asm).
namespace schmidt::guest {
inline constexpr std::uint32_t kDoorPointer = 0x7E078D;
inline constexpr std::uint32_t kRoomPointer = 0x7E079B;
inline constexpr std::uint32_t kAreaIndex = 0x7E079F;
inline constexpr std::uint32_t kRoomWidthBlocks = 0x7E07A5;
inline constexpr std::uint32_t kRoomHeightBlocks = 0x7E07A7;
inline constexpr std::uint32_t kRoomWidthScrolls = 0x7E07A9;
inline constexpr std::uint32_t kCreBitset = 0x7E07B3;
inline constexpr std::uint32_t kLayer1XPosition = 0x7E0911;
inline constexpr std::uint32_t kLayer1YPosition = 0x7E0915;
inline constexpr std::uint32_t kLayer2XPosition = 0x7E0917;
inline constexpr std::uint32_t kLayer2YPosition = 0x7E0919;
// bit 0 set: layer 2 is a library background held whole in VRAM, not streamed level data
inline constexpr std::uint32_t kLayer2ScrollX = 0x7E091B;
inline constexpr std::uint32_t kBg1XOffset = 0x7E091D;
inline constexpr std::uint32_t kBg1YOffset = 0x7E091F;
inline constexpr std::uint32_t kBg2XOffset = 0x7E0921;
inline constexpr std::uint32_t kBg2YOffset = 0x7E0923;
inline constexpr std::uint32_t kGameState = 0x7E0998;
inline constexpr std::uint32_t kDoorTransitionFunction = 0x7E099C;
inline constexpr std::uint32_t kEquippedItems = 0x7E09A2;
inline constexpr std::uint32_t kCollectedItems = 0x7E09A4;
inline constexpr std::uint32_t kCollectedBeams = 0x7E09A8;
// 0 none, 1 auto, 2 manual
inline constexpr std::uint32_t kReserveTankMode = 0x7E09C0;
inline constexpr std::uint32_t kEnergy = 0x7E09C2;
inline constexpr std::uint32_t kMaxEnergy = 0x7E09C4;
// all 14 energy tanks full on top of the 99 Samus starts with
inline constexpr std::uint16_t kAllEnergyTanks = 1499;
inline constexpr std::uint32_t kMaxReserveEnergy = 0x7E09D4;
inline constexpr std::uint32_t kReserveEnergy = 0x7E09D6;
// bank $90 handlers run before and after Samus's movement each frame; the pair also locks her
inline constexpr std::uint32_t kSamusFrameHandlerAlfa = 0x7E0A42;
inline constexpr std::uint32_t kSamusFrameHandlerBeta = 0x7E0A44;
inline constexpr std::uint32_t kSamusXPosition = 0x7E0AF6;
inline constexpr std::uint32_t kSamusYPosition = 0x7E0AFA;
inline constexpr std::uint32_t kSamusPreviousXPosition = 0x7E0B10;
inline constexpr std::uint32_t kSamusPreviousYPosition = 0x7E0B14;
inline constexpr std::uint32_t kCinematicFunction = 0x7E1F51;
// four tilemap words per block: top left, top right, bottom left, bottom right
// one byte per screen, row by row: 0 red (the camera never shows it), 1 blue, 2 green; scroll PLMs
// rewrite it as the room opens up
inline constexpr std::uint32_t kScrolls = 0x7ECD20;
inline constexpr std::uint8_t kScrollRed = 0x00;
inline constexpr std::uint32_t kTileTable = 0x7EA000;
// one word per block, row by row: block number in bits 0-9, x flip bit 10, y flip bit 11
inline constexpr std::uint32_t kLevelData = 0x7F0002;
inline constexpr std::uint32_t kCustomBackground = 0x7F9602;

inline constexpr std::uint8_t kStateMainGameplay = 0x08;
inline constexpr std::uint8_t kStateHitDoorBlock = 0x09;
inline constexpr std::uint8_t kStateDoorTransition = 0x0B;
// states that run main gameplay or still hold the old room: fading in, main, hit door, next room, pause
// darkening, unpause brightening, reserve tank refill, demo
inline constexpr std::array<std::uint8_t, 8> kStatesShowingRoom{0x07, 0x08, 0x09, 0x0A, 0x0C, 0x12, 0x1B, 0x2A};
// door transition steps from loading the door header ($82:E2F7) until the new room's level data,
// size and camera agree ($82:E3C0), all under a faded-out screen
inline constexpr std::uint16_t kDoorLoadFirst = 0xE2F7;
inline constexpr std::uint16_t kDoorLoadEnd = 0xE3C0;
// game states $13-$1A are the death sequence and game over
inline constexpr std::uint8_t kFirstDeathState = 0x13;
inline constexpr std::uint8_t kLastDeathState = 0x1A;

// where loading a save starts: $05 the save's load station, $1F Ceres; saved with the game
inline constexpr std::uint32_t kLoadingGameState = 0x7ED914;
inline constexpr std::uint16_t kLoadingMain = 0x05;
inline constexpr std::uint8_t kAreaCeres = 6;

inline bool InMainGameplay(const snesport::Machine &machine) {
	return machine.Peek(kGameState) == kStateMainGameplay;
}

// the screen shows the room held in RAM, with the camera in that room's coordinates
inline bool ShowsRoom(const snesport::Machine &machine) {
	std::uint8_t state = machine.Peek(kGameState);
	if (state == kStateDoorTransition) {
		std::uint16_t step = machine.PeekWord(kDoorTransitionFunction);
		return step < kDoorLoadFirst || step >= kDoorLoadEnd;
	}
	return std::ranges::find(kStatesShowingRoom, state) != kStatesShowingRoom.end();
}
} // namespace schmidt::guest

#endif // SCHMIDT_GAME_GUEST_RAM_H

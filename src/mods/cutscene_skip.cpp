#include "mods/cutscene_skip.h"

#include <lucent/log.h>

#include <array>
#include <string>

namespace schmidth {
namespace {
// $8B:A35B, the game state 1E/22/25 handler that jumps through CinematicFunction
inline constexpr std::uint32_t kCinematicHandler = 0x8BA35B;
inline constexpr std::uint32_t kCinematicFunction = 0x7E1F51;
// auto-joypad result, high byte: B Y Select Start Up Down Left Right
inline constexpr std::uint32_t kJoypad1High = 0x004219;
inline constexpr std::uint8_t kStartBit = 0x10;

inline constexpr std::uint32_t kGameState = 0x7E0998;

// Cinematic functions in [First, End) under game state State may be cut short by jumping to
// Finish, the game's own fade-out. When that fade hands over to ChainedInitial, the next
// cinematic's setup, it is replaced by ChainedTarget so one press reaches gameplay.
struct Skippable final {
	std::uint8_t State;
	std::uint16_t First;
	std::uint16_t End;
	std::uint16_t Finish;
	std::uint16_t ChainedInitial;
	std::uint16_t ChainedTarget;
};

// the ranges start after each cinematic's initial function, which sets up what its finish undoes
inline constexpr std::array<Skippable, 8> kSkippable{{
	// intro: page 6 drawn and Nothing ($A390/$A391) while sprite objects run the scene, then its
	// pages after Intro_Initial backed up the button assignments; Intro_Finish, then StartGameAtCeres
	{0x1E, 0xA390, 0xA392, 0xB72F, 0xBCA0, 0xC100},
	{0x1E, 0xA5A7, 0xB72F, 0xB72F, 0xBCA0, 0xC100},
	// fly to Ceres, parked on RTS $A38F while flying in; FlyToCeres_Finish leads to Ceres itself
	{0x1E, 0xA38F, 0xA390, 0xC0C5, 0, 0},
	{0x1E, 0xBDE4, 0xC0C5, 0xC0C5, 0, 0},
	// Ceres goes boom; CeresGoesBoom_FadeOut, chained past FlyToZebes_Initial to its game load
	{0x22, 0xC2E4, 0xC627, 0xC627, 0xC699, 0xCADF},
	// the same with Samus aboard (time up); the fade-out leads to game over
	{0x25, 0xC2E4, 0xC627, 0xC627, 0, 0},
	// fly to Zebes, parked on RTS $A38F during the mosaic; FlyToZebes_LoadGameData
	{0x22, 0xA38F, 0xA390, 0xCADF, 0, 0},
	{0x22, 0xC79C, 0xCADF, 0xCADF, 0, 0},
}};

std::uint16_t Read16(snesport::NativeCall &call, std::uint32_t address) {
	return static_cast<std::uint16_t>(call.Peek(address) | (call.Peek(address + 1) << 8));
}

void Write16(snesport::NativeCall &call, std::uint32_t address, std::uint16_t value) {
	call.Write(address, static_cast<std::uint8_t>(value & 0xFF));
	call.Write(address + 1, static_cast<std::uint8_t>(value >> 8));
}
} // namespace

void CutsceneSkip::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kCinematicHandler,
		.Name = "cutscene-skip",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnCinematicFrame(call);
			},
	});
}

snesport::NativeOverrideAction CutsceneSkip::OnCinematicFrame(snesport::NativeCall &call) {
	std::uint8_t state = call.Peek(kGameState);
	std::uint16_t function = Read16(call, kCinematicFunction);
	bool startHeld = (call.Read(kJoypad1High) & kStartBit) != 0;
	bool startPressed = startHeld && !_startHeld;
	_startHeld = startHeld;

	if (_chainedInitial != 0 && function == _chainedInitial) {
		lucent::info("mods", "cutscene skip: {:04X} replaced by {:04X}", function, _chainedTarget);
		Write16(call, kCinematicFunction, _chainedTarget);
		_chainedInitial = 0;
		return snesport::NativeOverrideAction::RunOriginal;
	}
	if (function != _redirectedTo) {
		_chainedInitial = 0;
		_redirectedTo = 0;
	}
	if (!startPressed) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	for (const Skippable &cinematic : kSkippable) {
		if (state == cinematic.State && function >= cinematic.First && function < cinematic.End) {
			lucent::info("mods", "cutscene skip: {:04X} cut to {:04X}", function, cinematic.Finish);
			Write16(call, kCinematicFunction, cinematic.Finish);
			_redirectedTo = cinematic.Finish;
			_chainedInitial = cinematic.ChainedInitial;
			_chainedTarget = cinematic.ChainedTarget;
			break;
		}
	}
	return snesport::NativeOverrideAction::RunOriginal;
}
} // namespace schmidth

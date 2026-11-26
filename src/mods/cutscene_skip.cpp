#include "mods/cutscene_skip.h"

#include "game/guest_ram.h"

#include <lucent/log.h>

#include <array>
#include <string>

namespace schmidt {
namespace {
namespace label = guest::label;

// auto-joypad result, high byte: B Y Select Start Up Down Left Right
inline constexpr std::uint32_t kJoypad1High = 0x004219;
inline constexpr std::uint8_t kStartBit = 0x10;

// Cinematic functions in [First, End) under game state State may be cut short by dispatching
// Finish, the game's own fade-out, until the game stores a function past the range. When that
// fade hands over to ChainedInitial, the next cinematic's setup, ChainedTarget is dispatched in
// its place so one press reaches gameplay.

// the ranges start after each cinematic's initial function, which sets up what its finish undoes
inline constexpr std::array<CutsceneSkip::Redirect, 8> kSkippable{{
	// intro: page 6 drawn and Nothing ($A390/$A391) while sprite objects run the scene, then its
	// pages after Intro_Initial backed up the button assignments; Intro_Finish, then StartGameAtCeres
	{0x1E, AddressOf(label::RTS_8BA390), AddressOf(label::CinematicFunction_Intro_Initial),
	 AddressOf(label::CinematicFunction_Intro_Finish), AddressOf(label::CinematicFunction_FlyToCeres_Initial),
	 AddressOf(label::CinematicFunction_FlyToCeres_StartGameAtCeres)},
	{0x1E, AddressOf(label::CinematicFunction_Intro_WaitForMusicQueue_FadeIn), AddressOf(label::CinematicFunction_Intro_Finish),
	 AddressOf(label::CinematicFunction_Intro_Finish), AddressOf(label::CinematicFunction_FlyToCeres_Initial),
	 AddressOf(label::CinematicFunction_FlyToCeres_StartGameAtCeres)},
	// fly to Ceres, parked on RTS $A38F while flying in; FlyToCeres_Finish leads to Ceres itself
	{0x1E, AddressOf(label::RTS_8BA38F), AddressOf(label::RTS_8BA390), AddressOf(label::CinematicFunction_FlyToCeres_Finish), 0, 0},
	{0x1E, AddressOf(label::CinematicFunction_FlyToCeres_WaitForMusicQueue_EnableDisplay),
	 AddressOf(label::CinematicFunction_FlyToCeres_Finish), AddressOf(label::CinematicFunction_FlyToCeres_Finish), 0, 0},
	// Ceres goes boom; CeresGoesBoom_FadeOut, chained past FlyToZebes_Initial to its game load
	{0x22, AddressOf(label::CinematicFunction_CeresGoesBoom_WaitForMusicQueue), AddressOf(label::CinematicFunction_CeresGoesBoom_FadeOut),
	 AddressOf(label::CinematicFunction_CeresGoesBoom_FadeOut), AddressOf(label::CinematicFunction_FlyToZebes_Initial),
	 AddressOf(label::CinematicFunction_FlyToZebes_LoadGameData)},
	// the same with Samus aboard (time up); the fade-out leads to game over
	{0x25, AddressOf(label::CinematicFunction_CeresGoesBoom_WaitForMusicQueue), AddressOf(label::CinematicFunction_CeresGoesBoom_FadeOut),
	 AddressOf(label::CinematicFunction_CeresGoesBoom_FadeOut), 0, 0},
	// fly to Zebes, parked on RTS $A38F during the mosaic; FlyToZebes_LoadGameData
	{0x22, AddressOf(label::RTS_8BA38F), AddressOf(label::RTS_8BA390), AddressOf(label::CinematicFunction_FlyToZebes_LoadGameData), 0, 0},
	{0x22, AddressOf(label::CinematicFunction_FlyToZebes_FadingIn), AddressOf(label::CinematicFunction_FlyToZebes_LoadGameData),
	 AddressOf(label::CinematicFunction_FlyToZebes_LoadGameData), 0, 0},
}};

} // namespace

void CutsceneSkip::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = label::GameState_1E_22_25_Intro_CeresGoesBoom_SamusGoesToZebes_8B_dispatch,
		.Name = "cutscene-skip",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnDispatch(call);
			},
	});
}

// JMP (CinematicFunction), to the skip's target when there is one
snesport::NativeOverrideAction CutsceneSkip::OnDispatch(snesport::NativeCall &call) {
	std::uint8_t state = call.Peek(label::GameState);
	std::uint16_t function = call.PeekWord(label::CinematicFunction);
	bool startHeld = (call.Read(kJoypad1High) & kStartBit) != 0;
	bool startPressed = startHeld && !_startHeld;
	_startHeld = startHeld;
	snesport::CpuRegisters registers = call.Registers();
	registers.PC = Target(state, function, startPressed);
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::Handled;
}

std::uint16_t CutsceneSkip::Target(std::uint8_t state, std::uint16_t function, bool startPressed) {
	bool skipping = _redirect.Finish != 0 && state == _redirect.State;
	if (skipping && function >= _redirect.First && function < _redirect.End) {
		return _redirect.Finish;
	}
	if (skipping && _redirect.ChainedInitial != 0 && function == _redirect.ChainedInitial) {
		lucent::info("mods", "cutscene skip: {:04X} dispatched as {:04X}", function, _redirect.ChainedTarget);
		return _redirect.ChainedTarget;
	}
	_redirect = {};
	if (!startPressed) {
		return function;
	}
	for (const Redirect &cinematic : kSkippable) {
		if (state == cinematic.State && function >= cinematic.First && function < cinematic.End) {
			lucent::info("mods", "cutscene skip: {:04X} cut to {:04X}", function, cinematic.Finish);
			_redirect = cinematic;
			return cinematic.Finish;
		}
	}
	return function;
}
} // namespace schmidt

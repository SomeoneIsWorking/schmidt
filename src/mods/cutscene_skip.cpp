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
		.GuestAddress = guest::label::GameState_1E_22_25_Intro_CeresGoesBoom_SamusGoesToZebes_8B,
		.Name = "cutscene-skip",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnCinematicFrame(call);
			},
	});
}

snesport::NativeOverrideAction CutsceneSkip::OnCinematicFrame(snesport::NativeCall &call) {
	std::uint8_t state = call.Peek(guest::label::GameState);
	std::uint16_t function = call.PeekWord(guest::label::CinematicFunction);
	bool startHeld = (call.Read(kJoypad1High) & kStartBit) != 0;
	bool startPressed = startHeld && !_startHeld;
	_startHeld = startHeld;

	if (_chainedInitial != 0 && function == _chainedInitial) {
		lucent::info("mods", "cutscene skip: {:04X} replaced by {:04X}", function, _chainedTarget);
		call.WriteWord(guest::label::CinematicFunction, _chainedTarget);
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
			call.WriteWord(guest::label::CinematicFunction, cinematic.Finish);
			_redirectedTo = cinematic.Finish;
			_chainedInitial = cinematic.ChainedInitial;
			_chainedTarget = cinematic.ChainedTarget;
			break;
		}
	}
	return snesport::NativeOverrideAction::RunOriginal;
}
} // namespace schmidt

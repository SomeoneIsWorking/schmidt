#include "mods/pause_screen.h"

#include "game/guest_ram.h"

namespace schmidt {
namespace {
namespace label = guest::label;

inline constexpr std::uint8_t kStateFadingIn = 0x0E;
inline constexpr std::uint8_t kStateWaiting = 0x0F;
inline constexpr std::uint8_t kStateFadingOut = 0x10;

// PauseMenu_MenuIndex: the two pages, then each way's fading out, loading and fading in
inline constexpr std::uint16_t kMap = 0;
inline constexpr std::uint16_t kSamus = 1;
inline constexpr std::uint16_t kLeavingMap = 2;
inline constexpr std::uint16_t kLeavingSamus = 5;

// PauseMenu_ButtonLabelMode: the page whose label is dim
inline constexpr std::uint16_t kLabelsOfMap = 0;
inline constexpr std::uint16_t kLabelsOfSamus = 2;

// frames EXIT stays pressed
inline constexpr std::uint16_t kExitPressed = 0x0B;

inline constexpr unsigned kSoundQueueLength = 16;
inline constexpr unsigned kMostSoundsQueued = 6;

void FadeEveryFrame(snesport::Machine &machine) {
	machine.PokeWord(label::ScreenFadeDelay, 1);
	machine.PokeWord(label::ScreenFadeCounter, 1);
}

void CopyWord(snesport::Machine &machine, std::uint32_t from, std::uint32_t to) {
	machine.PokeWord(to, machine.PeekWord(from));
}
} // namespace

bool PauseScreen::CanOpen(const snesport::Machine &machine) {
	return guest::InMainGameplay(machine) && machine.PeekWord(label::SamusProjectile_PowerBombFlag) == 0 &&
		   machine.PeekWord(label::TimeIsFrozenFlag) == 0 && machine.PeekWord(label::DoorTransitionFlagEnemiesPause) == 0 &&
		   machine.PeekWord(label::AreaIndex) != guest::kAreaCeres;
}

void PauseScreen::Open(snesport::Machine &machine) {
	FadeEveryFrame(machine);
	machine.PokeWord(label::GameState, guest::kStatePausing);
}

bool PauseScreen::IsOpen(const snesport::Machine &machine) {
	std::uint8_t state = machine.Peek(label::GameState);
	return state >= guest::kStatePausing && state <= kStateFadingOut;
}

bool PauseScreen::IsDrawn(const snesport::Machine &machine) {
	std::uint8_t state = machine.Peek(label::GameState);
	return state >= kStateFadingIn && state <= kStateFadingOut;
}

bool PauseScreen::IsLeaving(const snesport::Machine &machine) {
	return machine.Peek(label::GameState) == kStateFadingOut;
}

std::optional<PauseScreen::Page> PauseScreen::Waiting(const snesport::Machine &machine) {
	std::uint16_t index = machine.PeekWord(label::PauseMenu_MenuIndex);
	if (machine.Peek(label::GameState) != kStateWaiting || index > kSamus) {
		return std::nullopt;
	}
	return index == kMap ? Page::Map : Page::Samus;
}

bool PauseScreen::IsFadingOutPage(const snesport::Machine &machine) {
	std::uint16_t index = machine.PeekWord(label::PauseMenu_MenuIndex);
	return index == kLeavingMap || index == kLeavingSamus;
}

PauseScreen::Page PauseScreen::Drawn(const snesport::Machine &machine) {
	std::uint16_t index = machine.PeekWord(label::PauseMenu_MenuIndex);
	return index == kMap || index == kLeavingMap || index > kLeavingSamus ? Page::Map : Page::Samus;
}

void PauseScreen::Turn(snesport::Machine &machine, Page page, Shoulder pressed) {
	bool fromMap = Drawn(machine) == Page::Map;
	// The game keeps the map's scroll in BG4's while the other page shows: it saves it on the way to
	// SAMUS and takes it back on the way to MAP. A turn to the page that lies there already needs both.
	if (page == Page::Map && fromMap) {
		CopyWord(machine, label::DP_BG1XScroll, label::DP_BG4XScroll);
		CopyWord(machine, label::DP_BG1YScroll, label::DP_BG4YScroll);
	} else if (page == Page::Samus && !fromMap) {
		CopyWord(machine, label::DP_BG4XScroll, label::DP_BG1XScroll);
		CopyWord(machine, label::DP_BG4YScroll, label::DP_BG1YScroll);
	}
	CopyWord(machine, label::Duration_Of_L_R_Button_Pressed_Highlight, label::PauseMenu_ButtonPressedHighlightTimer);
	machine.PokeWord(label::PauseMenu_ShoulderButtonPressedHighlight, static_cast<std::uint16_t>(pressed));
	machine.PokeWord(label::PauseMenu_ButtonLabelMode, page == Page::Map ? kLabelsOfMap : kLabelsOfSamus);
	machine.PokeWord(label::PauseMenu_MenuIndex, page == Page::Map ? kLeavingSamus : kLeavingMap);
	Play(machine, Sound::Select);
}

void PauseScreen::Leave(snesport::Machine &machine) {
	Play(machine, Sound::Select);
	FadeEveryFrame(machine);
	machine.PokeWord(label::PauseMenu_ButtonPressedHighlightTimer, kExitPressed);
	machine.PokeWord(label::GameState, kStateFadingOut);
}

void PauseScreen::Play(snesport::Machine &machine, Sound sound) {
	unsigned next = machine.Peek(label::APU_SoundQueueNextIndexLib1);
	unsigned start = machine.Peek(label::APU_SoundQueueStartIndexLib1);
	if ((next - start) % kSoundQueueLength >= kMostSoundsQueued) {
		return;
	}
	unsigned after = (next + 1) % kSoundQueueLength;
	machine.Poke(label::APU_SoundQueueLib1 + next, static_cast<std::uint8_t>(sound));
	machine.Poke(label::APU_SoundQueueNextIndexLib1, static_cast<std::uint8_t>(after));
	machine.Poke(label::APU_SoundQueueLib1 + after, 0);
}
} // namespace schmidt

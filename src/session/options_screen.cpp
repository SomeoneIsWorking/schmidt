#include "session/options_screen.h"

#include "game/guest_ram.h"
#include "widescreen/native_screen.h"

#include <algorithm>

namespace schmidt {
namespace {
using snesport::Button;
using Page = PauseScreen::Page;
using Shoulder = PauseScreen::Shoulder;

bool Has(std::uint16_t buttons, Button button) {
	return ((unsigned{buttons} >> static_cast<unsigned>(button)) & 1U) != 0;
}

std::uint16_t Without(std::uint16_t buttons, Button button) {
	return static_cast<std::uint16_t>(buttons & ~(1U << static_cast<unsigned>(button)));
}
} // namespace

OptionsScreen::OptionsScreen(std::span<const std::uint8_t> rom, const PlayerSettings::Choices &choices) : _menu(choices), _page(rom) {
}

void OptionsScreen::Toggle(snesport::Machine &machine) {
	if (HoldsButtons()) {
		Close(machine);
		return;
	}
	if (PauseScreen::CanOpen(machine)) {
		PauseScreen::Open(machine);
		_paused = true;
		return;
	}
	if (std::optional<Page> page = PauseScreen::Waiting(machine)) {
		TurnTo(machine, *page == Page::Map ? Page::Samus : Page::Map, *page == Page::Map ? Shoulder::L : Shoulder::R, true);
		return;
	}
	// a pause screen on its way in or out is left alone
	if (!PauseScreen::IsOpen(machine)) {
		_whole = true;
		_gameRuns = guest::InMenus(machine);
	}
}

void OptionsScreen::Choose(snesport::Machine &machine) {
	PauseScreen::Play(machine, PauseScreen::Sound::Select);
	Toggle(machine);
}

void OptionsScreen::Close(snesport::Machine &machine) {
	_whole = false;
	if (_paused && !_turn && PauseScreen::Waiting(machine)) {
		PauseScreen::Leave(machine);
	}
}

OptionsScreen::Taken OptionsScreen::Take(snesport::Machine &machine, std::uint16_t held) {
	auto pressed = static_cast<std::uint16_t>(held & ~unsigned{_held});
	_held = held;
	if (HoldsButtons()) {
		bool waits = _whole || (!_turn && PauseScreen::Waiting(machine));
		return {.Buttons = 0, .Changed = waits && Press(machine, pressed)};
	}
	std::optional<Page> page = PauseScreen::Waiting(machine);
	if (page == Page::Map && Has(pressed, Button::L)) {
		TurnTo(machine, Page::Samus, Shoulder::L, true);
		return {.Buttons = Without(held, Button::L)};
	}
	if (page == Page::Samus && Has(pressed, Button::R)) {
		TurnTo(machine, Page::Map, Shoulder::R, true);
		return {.Buttons = Without(held, Button::R)};
	}
	return {.Buttons = held};
}

bool OptionsScreen::Press(snesport::Machine &machine, std::uint16_t pressed) {
	if (Has(pressed, Button::B) || Has(pressed, Button::Start)) {
		Close(machine);
		return false;
	}
	if (_paused && Has(pressed, Button::L)) {
		TurnTo(machine, Page::Map, Shoulder::L, false);
		return false;
	}
	if (_paused && Has(pressed, Button::R)) {
		TurnTo(machine, Page::Samus, Shoulder::R, false);
		return false;
	}
	if (Has(pressed, Button::Up) || Has(pressed, Button::Down)) {
		_menu.Move(Has(pressed, Button::Down));
		PauseScreen::Play(machine, PauseScreen::Sound::Cursor);
		return false;
	}
	if (Has(pressed, Button::Left) || Has(pressed, Button::Right) || Has(pressed, Button::A)) {
		_menu.Change(!Has(pressed, Button::Left));
		PauseScreen::Play(machine, PauseScreen::Sound::Select);
		return true;
	}
	return false;
}

// The options lie over the page that `under` names: the one the game does not fade out itself, so
// that its own markers stay on the page that shows while that fades.
void OptionsScreen::TurnTo(snesport::Machine &machine, Page under, Shoulder pressed, bool options) {
	PauseScreen::Turn(machine, under, pressed);
	_turn = options;
}

bool OptionsScreen::Follow(const snesport::Machine &machine) {
	bool held = HoldsButtons();
	if (!PauseScreen::IsOpen(machine)) {
		_paused = false;
		_turn.reset();
		return held && !HoldsButtons();
	}
	if (_turn && !PauseScreen::IsFadingOutPage(machine)) {
		_paused = *_turn;
		if (PauseScreen::Waiting(machine)) {
			_turn.reset();
		}
	}
	return held && !HoldsButtons();
}

void OptionsScreen::Draw(std::span<std::uint8_t> xrgb, const snesport::Machine &machine, const FrameGeometry &geometry) {
	_frame++;
	if (_whole) {
		std::ranges::fill(xrgb, std::uint8_t{0});
		NativeScreen screen(xrgb, geometry);
		_page.Whole(_menu, _frame).ShowOn(screen);
		return;
	}
	if (!PauseScreen::IsDrawn(machine)) {
		return;
	}
	NativeScreen screen(xrgb, geometry, machine);
	// as the pause screen is left only EXIT is lit
	MenuArt::Ink labels = PauseScreen::IsLeaving(machine) ? MenuArt::Ink::Dim : MenuArt::Ink::Lit;
	if (_paused) {
		_page.Paused(_menu, _frame, labels).ShowOn(screen);
		return;
	}
	if (PauseScreen::Drawn(machine) == Page::Map) {
		_page.Map(labels).ShowOn(screen);
	} else {
		_page.Samus(machine, labels).ShowOn(screen);
	}
}
} // namespace schmidt

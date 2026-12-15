#include "host/input.h"

#include <snesport/machine.h>

#include <optional>

namespace schmidt {
namespace {
using snesport::Button;

std::optional<Button> KeyButton(SDL_Keycode key) {
	switch (key) {
	case SDLK_UP:
		return Button::Up;
	case SDLK_DOWN:
		return Button::Down;
	case SDLK_LEFT:
		return Button::Left;
	case SDLK_RIGHT:
		return Button::Right;
	case SDLK_Z:
		return Button::B;
	case SDLK_X:
		return Button::A;
	case SDLK_A:
		return Button::Y;
	case SDLK_S:
		return Button::X;
	case SDLK_Q:
		return Button::L;
	case SDLK_W:
		return Button::R;
	case SDLK_RETURN:
		return Button::Start;
	case SDLK_RSHIFT:
		return Button::Select;
	default:
		return std::nullopt;
	}
}

std::optional<Button> PadButton(Uint8 button) {
	switch (static_cast<SDL_GamepadButton>(button)) {
	case SDL_GAMEPAD_BUTTON_SOUTH:
		return Button::B;
	case SDL_GAMEPAD_BUTTON_EAST:
		return Button::A;
	case SDL_GAMEPAD_BUTTON_WEST:
		return Button::Y;
	case SDL_GAMEPAD_BUTTON_NORTH:
		return Button::X;
	case SDL_GAMEPAD_BUTTON_LEFT_SHOULDER:
		return Button::L;
	case SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER:
		return Button::R;
	case SDL_GAMEPAD_BUTTON_START:
		return Button::Start;
	case SDL_GAMEPAD_BUTTON_BACK:
		return Button::Select;
	case SDL_GAMEPAD_BUTTON_DPAD_UP:
		return Button::Up;
	case SDL_GAMEPAD_BUTTON_DPAD_DOWN:
		return Button::Down;
	case SDL_GAMEPAD_BUTTON_DPAD_LEFT:
		return Button::Left;
	case SDL_GAMEPAD_BUTTON_DPAD_RIGHT:
		return Button::Right;
	default:
		return std::nullopt;
	}
}

// half of the trigger's travel
inline constexpr Sint16 kTriggerPressed = 16384;

void SetBit(std::uint16_t &mask, Button button, bool pressed) {
	auto bit = static_cast<std::uint16_t>(1U << static_cast<unsigned>(button));
	mask = pressed ? static_cast<std::uint16_t>(unsigned{mask} | bit) : static_cast<std::uint16_t>(mask & ~unsigned{bit});
}
} // namespace

Input::~Input() {
	if (_gamepad) {
		SDL_CloseGamepad(_gamepad);
	}
}

std::uint16_t Input::ClassicPad() const {
	std::uint16_t mask = 0;
	for (unsigned button = 0; button < SDL_GAMEPAD_BUTTON_COUNT; button++) {
		if (std::optional<Button> snes = PadButton(static_cast<Uint8>(button));
			snes && _pad.Pressed(static_cast<SDL_GamepadButton>(button))) {
			SetBit(mask, *snes, true);
		}
	}
	return mask;
}

bool Input::Confirm() const {
	return _pad.Pressed(SDL_GAMEPAD_BUTTON_SOUTH) || (unsigned{_keyboard} & (1U << static_cast<unsigned>(Button::B))) != 0;
}

std::uint16_t Input::Buttons(std::uint16_t pad) {
	_held = _keyboard | pad;
	_suppressed &= _held;
	return static_cast<std::uint16_t>(_held & ~unsigned{_suppressed});
}

void Input::Handle(const SDL_Event &event) {
	switch (event.type) {
	case SDL_EVENT_KEY_DOWN:
	case SDL_EVENT_KEY_UP:
		if (event.key.key == SDLK_TAB) {
			_fastForwardKey = event.type == SDL_EVENT_KEY_DOWN;
		} else if (std::optional<Button> button = KeyButton(event.key.key)) {
			SetBit(_keyboard, *button, event.type == SDL_EVENT_KEY_DOWN);
		}
		break;
	case SDL_EVENT_GAMEPAD_ADDED:
		if (!_gamepad) {
			_gamepad = SDL_OpenGamepad(event.gdevice.which);
		}
		break;
	case SDL_EVENT_GAMEPAD_REMOVED:
		if (_gamepad && SDL_GetGamepadID(_gamepad) == event.gdevice.which) {
			SDL_CloseGamepad(_gamepad);
			_gamepad = nullptr;
			_pad = PadState{};
			_fastForwardTrigger = false;
		}
		break;
	case SDL_EVENT_GAMEPAD_AXIS_MOTION:
		if (event.gaxis.axis == SDL_GAMEPAD_AXIS_LEFT_TRIGGER) {
			_fastForwardTrigger = event.gaxis.value > kTriggerPressed;
		} else if (event.gaxis.axis == SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) {
			_pad.RightTrigger = event.gaxis.value > kTriggerPressed;
		}
		break;
	case SDL_EVENT_GAMEPAD_BUTTON_DOWN:
	case SDL_EVENT_GAMEPAD_BUTTON_UP:
		if (event.gbutton.button < SDL_GAMEPAD_BUTTON_COUNT) {
			std::uint32_t bit = 1U << event.gbutton.button;
			_pad.Held = event.type == SDL_EVENT_GAMEPAD_BUTTON_DOWN ? (_pad.Held | bit) : (_pad.Held & ~bit);
		}
		break;
	default:
		break;
	}
}
} // namespace schmidt

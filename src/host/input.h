#ifndef SCHMIDT_HOST_INPUT_H
#define SCHMIDT_HOST_INPUT_H

#include <SDL3/SDL.h>

#include <cstdint>

namespace schmidt {
// The gamepad as held: bit n of Held is SDL_GamepadButton n.
struct PadState final {
	std::uint32_t Held = 0;
	bool RightTrigger = false;

	bool Pressed(SDL_GamepadButton button) const {
		return ((Held >> static_cast<unsigned>(button)) & 1U) != 0;
	}
};

// Keyboard and gamepad state: the keyboard's controller-1 buttons (bit n = snesport::Button n),
// the pad as held, and the host's fast-forward hold (Tab, left trigger).
class Input final {
  public:
	Input() = default;
	~Input();

	Input(const Input &) = delete;
	Input &operator=(const Input &) = delete;
	Input(Input &&) = delete;
	Input &operator=(Input &&) = delete;

	void Handle(const SDL_Event &event);
	PadState Pad() const {
		return _pad;
	}
	// the classic layout: each pad button is the SNES button in its place
	std::uint16_t ClassicPad() const;
	// the keyboard's buttons with the pad's, less those held since a host menu closed
	std::uint16_t Buttons(std::uint16_t pad);
	// buttons held now stay away from the game until released, so a press that closed a host
	// menu does not reach it
	void SuppressHeld() {
		_suppressed = _held;
	}
	// the confirm button: the pad's A, or the keyboard's Z in its place
	bool Confirm() const;
	bool FastForward() const {
		return _fastForwardKey || _fastForwardTrigger;
	}

  private:
	SDL_Gamepad *_gamepad = nullptr;
	std::uint16_t _keyboard = 0;
	PadState _pad;
	std::uint16_t _held = 0;
	std::uint16_t _suppressed = 0;
	bool _fastForwardKey = false;
	bool _fastForwardTrigger = false;
};
} // namespace schmidt

#endif // SCHMIDT_HOST_INPUT_H

#ifndef SCHMIDTH_HOST_INPUT_H
#define SCHMIDTH_HOST_INPUT_H

#include <SDL3/SDL.h>

#include <cstdint>

namespace schmidth {
// Keyboard and gamepad state as a controller-1 button mask (bit n = snesport::Button n).
class Input final {
  public:
	Input() = default;
	~Input();

	Input(const Input &) = delete;
	Input &operator=(const Input &) = delete;
	Input(Input &&) = delete;
	Input &operator=(Input &&) = delete;

	void Handle(const SDL_Event &event);
	std::uint16_t Buttons() const {
		return _keyboard | _gamepadButtons;
	}

  private:
	SDL_Gamepad *_gamepad = nullptr;
	std::uint16_t _keyboard = 0;
	std::uint16_t _gamepadButtons = 0;
};
} // namespace schmidth

#endif // SCHMIDTH_HOST_INPUT_H

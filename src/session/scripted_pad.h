#ifndef SCHMIDT_SESSION_SCRIPTED_PAD_H
#define SCHMIDT_SESSION_SCRIPTED_PAD_H

#include "session/input_script.h"

#include <SDL3/SDL.h>

#include <vector>

namespace schmidt {
// The pad an input script plays: an SDL virtual gamepad plugged in when the run starts, its buttons
// and triggers set from the script's pad lines. SDL announces it and sends its input as it does a
// real pad's, so a scripted run takes the path a player's controller does, opening included.
class ScriptedPad final {
  public:
	ScriptedPad();
	~ScriptedPad();
	ScriptedPad(const ScriptedPad &) = delete;
	ScriptedPad &operator=(const ScriptedPad &) = delete;
	ScriptedPad(ScriptedPad &&) = delete;
	ScriptedPad &operator=(ScriptedPad &&) = delete;

	void Apply(const std::vector<InputScript::PadChange> &changes);

  private:
	SDL_JoystickID _id = 0;
	// the device handle that sets the virtual pad's state; the game opens the pad itself
	SDL_Joystick *_device = nullptr;
};
} // namespace schmidt

#endif // SCHMIDT_SESSION_SCRIPTED_PAD_H

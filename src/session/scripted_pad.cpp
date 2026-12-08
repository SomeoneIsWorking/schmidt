#include "session/scripted_pad.h"

#include <stdexcept>
#include <string>

namespace schmidt {
ScriptedPad::ScriptedPad() {
	// a hidden run's window never has focus, and SDL drops pad input without it unless told not to
	SDL_SetHint(SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS, "1");
	SDL_VirtualJoystickDesc description;
	SDL_INIT_INTERFACE(&description);
	description.type = SDL_JOYSTICK_TYPE_GAMEPAD;
	description.naxes = SDL_GAMEPAD_AXIS_COUNT;
	description.nbuttons = SDL_GAMEPAD_BUTTON_COUNT;
	description.name = "scripted pad";
	_id = SDL_AttachVirtualJoystick(&description);
	_device = _id == 0 ? nullptr : SDL_OpenJoystick(_id);
	if (_device == nullptr) {
		throw std::runtime_error(std::string("cannot plug in the scripted pad: ") + SDL_GetError());
	}
	// a trigger's axis rests at its minimum; at 0 it reads half pulled
	Apply({{.Trigger = SDL_GAMEPAD_AXIS_LEFT_TRIGGER}, {.Trigger = SDL_GAMEPAD_AXIS_RIGHT_TRIGGER}});
}

ScriptedPad::~ScriptedPad() {
	SDL_CloseJoystick(_device);
	SDL_DetachVirtualJoystick(_id);
}

void ScriptedPad::Apply(const std::vector<InputScript::PadChange> &changes) {
	for (InputScript::PadChange change : changes) {
		bool set = change.Trigger != SDL_GAMEPAD_AXIS_INVALID
					   ? SDL_SetJoystickVirtualAxis(_device, change.Trigger, change.Down ? SDL_JOYSTICK_AXIS_MAX : SDL_JOYSTICK_AXIS_MIN)
					   : SDL_SetJoystickVirtualButton(_device, change.Button, change.Down);
		if (!set) {
			throw std::runtime_error(std::string("cannot set the scripted pad: ") + SDL_GetError());
		}
	}
}
} // namespace schmidt

#include "ui/continue_prompt.h"

namespace schmidt {
ContinuePrompt::ContinuePrompt(std::string_view roomName) : _roomName(roomName) {
}

std::optional<ContinuePrompt::Choice> ContinuePrompt::Handle(const SDL_Event &event) {
	if (event.type == SDL_EVENT_KEY_DOWN) {
		if (event.key.key == SDLK_RETURN) {
			return Choice::Continue;
		}
		if (event.key.key == SDLK_ESCAPE) {
			return Choice::StartAfresh;
		}
	}
	if (event.type == SDL_EVENT_GAMEPAD_BUTTON_DOWN) {
		if (event.gbutton.button == SDL_GAMEPAD_BUTTON_SOUTH) {
			return Choice::Continue;
		}
		if (event.gbutton.button == SDL_GAMEPAD_BUTTON_EAST) {
			return Choice::StartAfresh;
		}
	}
	return std::nullopt;
}

std::vector<std::string> ContinuePrompt::Lines() const {
	return {"AUTOSAVE", "", "Continue in " + _roomName, "", "Enter / A: continue", "Esc / B: start afresh"};
}
} // namespace schmidt

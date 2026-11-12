#ifndef SCHMIDT_UI_CONTINUE_PROMPT_H
#define SCHMIDT_UI_CONTINUE_PROMPT_H

#include <SDL3/SDL.h>

#include <cstdint>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

namespace schmidt {
// The boot prompt over the paused machine when an autosave can be resumed: Enter or the south
// button continues in the snapshot's room, Escape or the east button starts the game afresh.
class ContinuePrompt final {
  public:
	enum class Choice : std::uint8_t {
		Continue,
		StartAfresh,
	};

	explicit ContinuePrompt(std::string_view roomName);

	static std::optional<Choice> Handle(const SDL_Event &event);
	std::vector<std::string> Lines() const;

  private:
	std::string _roomName;
};
} // namespace schmidt

#endif // SCHMIDT_UI_CONTINUE_PROMPT_H

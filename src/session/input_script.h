#ifndef SCHMIDT_SESSION_INPUT_SCRIPT_H
#define SCHMIDT_SESSION_INPUT_SCRIPT_H

#include <SDL3/SDL.h>

#include <cstdint>
#include <filesystem>
#include <list>
#include <map>
#include <string>
#include <vector>

namespace schmidt {
// Controller-1 buttons and host keys by session frame, for unattended runs. A line
// `<frame> <buttons>` sets the buttons, a comma list of b,y,select,start,up,down,left,right,a,x,l,r
// or `-` for none, held until the next such line. A line `<frame> key <name>` presses and releases
// a host key by its SDL name (F1, Up, Return, Escape, PageDown) on that frame. A line
// `<frame> pad <name> down|up` presses or releases a gamepad button or trigger by its SDL name
// (a, b, x, y, back, start, dpup, leftshoulder, righttrigger, lefttrigger) on a virtual pad the run
// plugs in at its start, which reaches the game only as a real pad does (`ScriptedPad`). A line
// `<frame> text <words>` types the rest of the line as text input. `#` starts a comment.
// Session frames are presented frames; they match emulated frames unless the game is paused by a
// host menu or fast-forwarded.
class InputScript final {
  public:
	static InputScript Load(const std::filesystem::path &path);

	// a press or release of a pad button, or a trigger pulled or let go
	struct PadChange final {
		SDL_GamepadButton Button = SDL_GAMEPAD_BUTTON_INVALID;
		SDL_GamepadAxis Trigger = SDL_GAMEPAD_AXIS_INVALID;
		bool Down = false;
	};

	std::uint16_t ButtonsAt(std::uint64_t frame) const;
	// whether the script plays a pad at all
	bool UsesPad() const {
		return !_pads.empty();
	}
	std::vector<PadChange> PadAt(std::uint64_t frame) const;
	// the host events the script queues on this frame
	std::vector<SDL_Event> EventsAt(std::uint64_t frame) const;

  private:
	std::map<std::uint64_t, std::uint16_t> _changes;
	std::multimap<std::uint64_t, SDL_Event> _events;
	std::multimap<std::uint64_t, PadChange> _pads;
	// what text events point at; list nodes keep their address when the script moves
	std::list<std::string> _texts;
};
} // namespace schmidt

#endif // SCHMIDT_SESSION_INPUT_SCRIPT_H

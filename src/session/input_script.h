#ifndef SCHMIDTH_SESSION_INPUT_SCRIPT_H
#define SCHMIDTH_SESSION_INPUT_SCRIPT_H

#include <SDL3/SDL.h>

#include <cstdint>
#include <filesystem>
#include <map>
#include <vector>

namespace schmidth {
// Controller-1 buttons and host keys by session frame, for unattended runs. A line
// `<frame> <buttons>` sets the buttons, a comma list of b,y,select,start,up,down,left,right,a,x,l,r
// or `-` for none, held until the next such line. A line `<frame> key <name>` presses and releases
// a host key by its SDL name (F1, Up, Return, Escape, PageDown) on that frame. `#` starts a comment.
// Session frames are presented frames; they match emulated frames unless the game is paused by a
// host menu or fast-forwarded.
class InputScript final {
  public:
	static InputScript Load(const std::filesystem::path &path);

	std::uint16_t ButtonsAt(std::uint64_t frame) const;
	std::vector<SDL_Keycode> KeysAt(std::uint64_t frame) const;

  private:
	std::map<std::uint64_t, std::uint16_t> _changes;
	std::multimap<std::uint64_t, SDL_Keycode> _keys;
};
} // namespace schmidth

#endif // SCHMIDTH_SESSION_INPUT_SCRIPT_H

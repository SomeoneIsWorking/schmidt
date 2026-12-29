#ifndef SCHMIDT_SESSION_INPUT_SCRIPT_H
#define SCHMIDT_SESSION_INPUT_SCRIPT_H

#include <cstdint>
#include <filesystem>
#include <map>

namespace schmidt {
// Controller-1 buttons by session frame, for unattended runs: a replay inside the emulated console,
// nothing the host or another program sees. A line `<frame> <buttons>` sets the buttons, a comma
// list of b,y,select,start,up,down,left,right,a,x,l,r or `-` for none, held until the next line.
// `#` starts a comment. Session frames are presented frames; they match emulated frames unless the
// game is stopped by a menu of the host's.
class InputScript final {
  public:
	static InputScript Load(const std::filesystem::path &path);

	std::uint16_t ButtonsAt(std::uint64_t frame) const;

  private:
	std::map<std::uint64_t, std::uint16_t> _changes;
};
} // namespace schmidt

#endif // SCHMIDT_SESSION_INPUT_SCRIPT_H

#ifndef SCHMIDTH_SESSION_INPUT_SCRIPT_H
#define SCHMIDTH_SESSION_INPUT_SCRIPT_H

#include <cstdint>
#include <filesystem>
#include <map>

namespace schmidth {
// Controller-1 buttons by frame, for unattended runs. Each line is `<frame> <buttons>`, buttons
// a comma list of b,y,select,start,up,down,left,right,a,x,l,r or `-` for none; it holds until
// the next line. `#` starts a comment.
class InputScript final {
  public:
	static InputScript Load(const std::filesystem::path &path);

	std::uint16_t ButtonsAt(std::uint64_t frame) const;

  private:
	std::map<std::uint64_t, std::uint16_t> _changes;
};
} // namespace schmidth

#endif // SCHMIDTH_SESSION_INPUT_SCRIPT_H

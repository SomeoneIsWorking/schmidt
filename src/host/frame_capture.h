#ifndef SCHMIDTH_HOST_FRAME_CAPTURE_H
#define SCHMIDTH_HOST_FRAME_CAPTURE_H

#include <cstdint>
#include <filesystem>
#include <span>

namespace snesport {
class Machine;
} // namespace snesport

namespace schmidth {
// Writes the core frame as <directory>/frame_<n>.png and the 128 KiB of WRAM as frame_<n>.wram.
class FrameCapture final {
  public:
	explicit FrameCapture(std::filesystem::path directory);

	void Write(std::uint64_t frame, std::span<const std::uint8_t> xrgb, const snesport::Machine &machine) const;

  private:
	std::filesystem::path _directory;
};
} // namespace schmidth

#endif // SCHMIDTH_HOST_FRAME_CAPTURE_H

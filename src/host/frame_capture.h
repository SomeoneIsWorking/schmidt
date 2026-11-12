#ifndef SCHMIDTH_HOST_FRAME_CAPTURE_H
#define SCHMIDTH_HOST_FRAME_CAPTURE_H

#include <cstdint>
#include <filesystem>
#include <span>

namespace schmidth {
// Writes the core frame as <directory>/frame_<n>.png.
class FrameCapture final {
  public:
	explicit FrameCapture(std::filesystem::path directory);

	void Write(std::uint64_t frame, std::span<const std::uint8_t> xrgb) const;

  private:
	std::filesystem::path _directory;
};
} // namespace schmidth

#endif // SCHMIDTH_HOST_FRAME_CAPTURE_H

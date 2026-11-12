#ifndef SCHMIDTH_HOST_FRAME_CAPTURE_H
#define SCHMIDTH_HOST_FRAME_CAPTURE_H

#include <SDL3/SDL.h>

#include <cstdint>
#include <filesystem>
#include <span>

namespace snesport {
class Machine;
} // namespace snesport

namespace schmidth {
// Writes the core frame, margins included, as <directory>/frame_<n>.png, the 128 KiB of WRAM as
// frame_<n>.wram, the S-DSP registers as frame_<n>.dsp and the window as the player sees it,
// overlays included, as screen_<n>.png.
class FrameCapture final {
  public:
	explicit FrameCapture(std::filesystem::path directory);

	void Write(std::uint64_t frame, std::span<const std::uint8_t> xrgb, const snesport::Machine &machine, SDL_Surface &screen) const;

  private:
	std::filesystem::path _directory;
};
} // namespace schmidth

#endif // SCHMIDTH_HOST_FRAME_CAPTURE_H

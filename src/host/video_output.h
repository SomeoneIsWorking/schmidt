#ifndef SCHMIDTH_HOST_VIDEO_OUTPUT_H
#define SCHMIDTH_HOST_VIDEO_OUTPUT_H

#include <SDL3/SDL.h>

#include <cstdint>
#include <span>

namespace schmidth {
// The window and the presentation of the core's 512x480 frame at 4:3.
class VideoOutput final {
  public:
	explicit VideoOutput(bool hidden);
	~VideoOutput();

	VideoOutput(const VideoOutput &) = delete;
	VideoOutput &operator=(const VideoOutput &) = delete;
	VideoOutput(VideoOutput &&) = delete;
	VideoOutput &operator=(VideoOutput &&) = delete;

	void Present(std::span<const std::uint8_t> xrgb);

  private:
	SDL_Window *_window = nullptr;
	SDL_Renderer *_renderer = nullptr;
	SDL_Texture *_texture = nullptr;
};
} // namespace schmidth

#endif // SCHMIDTH_HOST_VIDEO_OUTPUT_H

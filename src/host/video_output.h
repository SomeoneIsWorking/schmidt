#ifndef SCHMIDTH_HOST_VIDEO_OUTPUT_H
#define SCHMIDTH_HOST_VIDEO_OUTPUT_H

#include <SDL3/SDL.h>

#include <cstdint>
#include <memory>
#include <span>
#include <string>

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

	struct SurfaceDeleter final {
		void operator()(SDL_Surface *surface) const {
			SDL_DestroySurface(surface);
		}
	};
	using Surface = std::unique_ptr<SDL_Surface, SurfaceDeleter>;

	// draws the frame and, over it, the overlay's lines of text; Show() presents it
	void Draw(std::span<const std::uint8_t> xrgb, std::span<const std::string> overlay);
	// what Draw() rendered, as the player will see it
	Surface ReadScreen() const;
	void Show();

  private:
	SDL_Window *_window = nullptr;
	SDL_Renderer *_renderer = nullptr;
	SDL_Texture *_texture = nullptr;
};
} // namespace schmidth

#endif // SCHMIDTH_HOST_VIDEO_OUTPUT_H

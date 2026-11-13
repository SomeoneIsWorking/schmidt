#ifndef SCHMIDT_HOST_VIDEO_OUTPUT_H
#define SCHMIDT_HOST_VIDEO_OUTPUT_H

#include <SDL3/SDL.h>

#include <cstdint>
#include <memory>
#include <span>
#include <string>

namespace schmidt {
// The window and the presentation of the core's frame, 4:3 plus any widescreen margins.
class VideoOutput final {
  public:
	// margin: low-resolution columns the core renders on each side of the 256-pixel view
	VideoOutput(bool hidden, int margin);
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

	// a new margin width: the frame texture and presentation follow it, letterboxed in the window
	// as it is; the window opens at the new shape on the next run
	void SetMargin(int margin);
	// draws the frame and, over it, the overlay's lines of text; Show() presents it
	void Draw(std::span<const std::uint8_t> xrgb, std::span<const std::string> overlay);
	// what Draw() rendered, as the player will see it
	Surface ReadScreen() const;
	void Show();

  private:
	SDL_Window *_window = nullptr;
	SDL_Renderer *_renderer = nullptr;
	SDL_Texture *_texture = nullptr;
	int _frameWidth = 0;
};
} // namespace schmidt

#endif // SCHMIDT_HOST_VIDEO_OUTPUT_H

#ifndef SCHMIDT_HOST_VIDEO_OUTPUT_H
#define SCHMIDT_HOST_VIDEO_OUTPUT_H

#include "game/hud_layout.h"
#include "ui/hud_overlay.h"
#include "widescreen/view_width.h"

#include <SDL3/SDL.h>

#include <cstdint>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <vector>

namespace schmidt {
// The window and the presentation of the core's frame: a run of its lines, plus any widescreen
// margins, at the 8:7 pixel shape.
class VideoOutput final {
  public:
	// margin: low-resolution columns the core renders on each side of the 256-pixel view; shaped:
	// the lines the window is shaped for
	VideoOutput(bool hidden, int margin, PictureLines shaped);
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

	// a new view: the frame texture and presentation follow it, letterboxed in the window as it is;
	// the window opens at the new shape on the next run
	void SetView(int margin, PictureLines shaped);
	void SetHudStyle(HudStyle style) {
		_hudStyle = style;
	}
	// draws the shown lines of the frame, fitted to the shaped ones, over them the game's HUD pieces
	// when given, and over that the overlay's lines of text; Show() presents it
	void Draw(std::span<const std::uint8_t> xrgb, PictureLines shown, const std::optional<HudLayout> &hud,
			  std::span<const std::string> overlay);
	// what Draw() rendered, as the player will see it
	Surface ReadScreen() const;
	void Show();

  private:
	SDL_Window *_window = nullptr;
	SDL_Renderer *_renderer = nullptr;
	SDL_Texture *_texture = nullptr;
	int _frameWidth = 0;
	int _margin = 0;
	PictureLines _shaped;
	std::unique_ptr<HudOverlay> _hud;
	HudStyle _hudStyle;
};
} // namespace schmidt

#endif // SCHMIDT_HOST_VIDEO_OUTPUT_H

#ifndef SCHMIDT_HOST_VIDEO_OUTPUT_H
#define SCHMIDT_HOST_VIDEO_OUTPUT_H

#include "game/hud_layout.h"
#include "ui/hud_overlay.h"
#include "widescreen/view_width.h"

#include <SDL3/SDL.h>
#include <lucent/jpeg.h>

#include <cstdint>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <utility>
#include <vector>

namespace schmidt {
// The window and the presentation of the core's frame: a run of its lines, plus any widescreen
// margins, scaled from fitting the window to filling it as the view says.
class VideoOutput final {
  public:
	// windowSize: pixels, else the picture's own shape; a hidden window is never fullscreen
	VideoOutput(bool hidden, std::optional<std::pair<int, int>> windowSize, ViewShape view, bool fullscreen);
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

	// a new view: the frame texture and presentation follow it in the window as it is
	void SetView(ViewShape view);
	// the window's width by its height
	double WindowAspect() const;
	void SetFullscreen(bool fullscreen);
	// text input events while a form takes typing
	void SetTextInput(bool on);
	void SetHudStyle(HudStyle style) {
		_hudStyle = style;
	}
	// how the shown lines meet the window
	enum class Framing : std::uint8_t {
		// the view's picture, whole
		View,
		// a menu: the console's own columns whole, however wide or tall the view is
		Menu,
	};
	// one frame to draw: its shown lines, framed as asked, over them the game's HUD pieces when
	// given, and over that the overlay's lines of text
	struct Scene final {
		std::span<const std::uint8_t> Xrgb;
		PictureLines Shown;
		Framing Frame = Framing::View;
		// the margin shift of a frame whose HUD strip is shown, drawn back at the centre
		int StripShift = 0;
		std::optional<HudLayout> Hud;
		std::vector<std::string> Overlay;
		// a recording's picture, under the overlay's text
		const lucent::jpeg::Picture *Film = nullptr;
	};
	// Show() presents it
	void Draw(const Scene &scene);
	// the same into a small picture of the window's shape, not shown
	void DrawSmall(const Scene &scene);
	// what DrawSmall() rendered last: RGBA bytes, rows without gaps
	Surface ReadSmall() const;
	// what Draw() rendered, as the player will see it
	Surface ReadScreen() const;
	void Show();

  private:
	void DrawOverlay(const Scene &scene, SDL_Point window);
	void DrawFilm(const lucent::jpeg::Picture &film, SDL_Point window);
	void DrawStripCentred(PictureLines shown, int stripShift, const SDL_FRect &target);

	bool _hidden = false;
	SDL_Window *_window = nullptr;
	SDL_Renderer *_renderer = nullptr;
	SDL_Texture *_texture = nullptr;
	SDL_Texture *_small = nullptr;
	SDL_Texture *_film = nullptr;
	int _frameWidth = 0;
	int _margin = 0;
	FrameGeometry _geometry;
	PictureLines _shaped;
	std::unique_ptr<HudOverlay> _hud;
	HudStyle _hudStyle;
};
} // namespace schmidt

#endif // SCHMIDT_HOST_VIDEO_OUTPUT_H

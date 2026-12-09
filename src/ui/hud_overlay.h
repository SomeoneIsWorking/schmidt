#ifndef SCHMIDT_UI_HUD_OVERLAY_H
#define SCHMIDT_UI_HUD_OVERLAY_H

#include "game/hud_layout.h"

#include <SDL3/SDL.h>

#include <array>
#include <cstdint>
#include <vector>

namespace schmidt {
// the overlay HUD's size against the playfield's pixels and its opacity, both in percent
struct HudStyle final {
	int Size = 100;
	int Opacity = 100;
};
inline constexpr std::array kHudSizes{50, 75, 100, 125, 150, 200};
inline constexpr std::array kHudOpacities{25, 50, 75, 100};

// The overlay views' HUD: the pieces of the game's HUD picture laid over the playfield, its black
// backdrop a translucent shade.
class HudOverlay final {
  public:
	explicit HudOverlay(SDL_Renderer *renderer);
	~HudOverlay();

	HudOverlay(const HudOverlay &) = delete;
	HudOverlay &operator=(const HudOverlay &) = delete;
	HudOverlay(HudOverlay &&) = delete;
	HudOverlay &operator=(HudOverlay &&) = delete;

	// picture: where the playfield was drawn; unit: logical pixels per game pixel
	void Draw(const HudLayout &layout, SDL_FRect picture, SDL_FPoint unit, HudStyle style);

  private:
	// a piece as drawn this frame, for its label under its row; or the trigger's place, leading the
	// items its chord picks
	struct Placed final {
		guest::HudItem Item;
		float X;
		float Width;
		bool Trigger = false;
	};

	// the piece's drawn pixels, its empty edges trimmed; empty when it draws nothing
	SDL_Rect Bounds(const HudPiece &piece) const;
	// draws the bounds with their top left at game pixel x, y
	void Piece(SDL_Rect bounds, float x, float y, SDL_FRect picture, SDL_FPoint unit);
	// the buttons of a row's pieces, centred under each, top at game pixel y; those that do not pick
	// their item now faded
	void Labels(const HudButtons &buttons, const std::vector<Placed> &row, float y, SDL_FRect picture, SDL_FPoint unit);

	SDL_Renderer *_renderer;
	SDL_Texture *_texture = nullptr;
	SDL_Texture *_glyphs = nullptr;
	std::vector<std::uint32_t> _pixels;
	// the HUD's opacity this frame, in percent
	int _opacity = 100;
};
} // namespace schmidt

#endif // SCHMIDT_UI_HUD_OVERLAY_H

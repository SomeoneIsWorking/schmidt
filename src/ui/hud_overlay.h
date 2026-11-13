#ifndef SCHMIDT_UI_HUD_OVERLAY_H
#define SCHMIDT_UI_HUD_OVERLAY_H

#include "game/hud_layout.h"

#include <SDL3/SDL.h>

#include <cstdint>
#include <span>
#include <vector>

namespace schmidt {
// The overlay views' HUD: the game's own HUD pieces lifted from the frame's HUD strip and laid
// over the playfield, the strip's black backdrop turned translucent.
class HudOverlay final {
  public:
	explicit HudOverlay(SDL_Renderer *renderer);
	~HudOverlay();

	HudOverlay(const HudOverlay &) = delete;
	HudOverlay &operator=(const HudOverlay &) = delete;
	HudOverlay(HudOverlay &&) = delete;
	HudOverlay &operator=(HudOverlay &&) = delete;

	// strip: the HUD's lines as 256 XRGB pixels each; picture: where the playfield was drawn;
	// unit: logical pixels per game pixel
	void Draw(std::span<const std::uint32_t> strip, const HudLayout &layout, SDL_FRect picture, SDL_FPoint unit);

  private:
	// the piece's drawn pixels, its empty edges trimmed; empty when it draws nothing
	SDL_Rect Bounds(const HudPiece &piece) const;
	// draws the bounds with their top left at game pixel x, y
	void Piece(SDL_Rect bounds, float x, float y, SDL_FRect picture, SDL_FPoint unit);

	SDL_Renderer *_renderer;
	SDL_Texture *_texture = nullptr;
	std::vector<std::uint32_t> _pixels;
};
} // namespace schmidt

#endif // SCHMIDT_UI_HUD_OVERLAY_H

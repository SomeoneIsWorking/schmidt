#ifndef SCHMIDT_UI_HUD_OVERLAY_H
#define SCHMIDT_UI_HUD_OVERLAY_H

#include "game/hud_state.h"

#include <SDL3/SDL.h>

#include <optional>

namespace schmidt {
// The overlay views' HUD: energy, tanks, ammo and the selected item drawn as shapes over the
// playfield, and the game's own minimap lifted from the HUD strip of the frame.
class HudOverlay final {
  public:
	// picture: where the playfield was drawn; unit: logical pixels per game pixel; minimap: the
	// game minimap's rectangle in the frame texture
	void Draw(SDL_Renderer *renderer, const HudState &hud, SDL_FRect picture, SDL_FPoint unit, SDL_Texture *frame, SDL_FRect minimap);

  private:
	void Rect(float x, float y, float width, float height);
	void Outline(float x, float y, float width, float height, float thickness);
	void Triangle(SDL_FPoint a, SDL_FPoint b, SDL_FPoint c);
	void Disc(SDL_FPoint centre, float radius);
	void Colour(SDL_Color colour);
	struct Counter final {
		int Value = 0;
		int Places = 0;
	};

	// a seven-segment digit filling box, in game pixels
	void Digit(int value, SDL_FRect box);
	// the value with leading zeros, its first digit in box and the rest after it
	void Number(Counter counter, SDL_FRect box);
	void Energy(const HudState &hud, float x, float y);
	float Item(HudState::Item item, std::optional<int> count, int digits, bool selected, float x, float y);
	void Icon(HudState::Item item, float x, float y);

	SDL_Renderer *_renderer = nullptr;
	SDL_FPoint _origin{};
	SDL_FPoint _unit{};
	SDL_FColor _colour{};
};
} // namespace schmidt

#endif // SCHMIDT_UI_HUD_OVERLAY_H

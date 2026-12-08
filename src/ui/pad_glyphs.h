#ifndef SCHMIDT_UI_PAD_GLYPHS_H
#define SCHMIDT_UI_PAD_GLYPHS_H

#include "game/hud_layout.h"

#include <SDL3/SDL.h>

#include <cstdint>
#include <vector>

namespace schmidt {
// Gamepad button glyphs for the HUD, drawn here as pixel art in the Xbox colours: A, B, X and Y
// a dark 7-pixel disc with the letter in green, red, blue and yellow, the right trigger a grey pill
// reading RT. One picture holds them all, side by side.
struct PadGlyphs final {
	static constexpr int kHeight = 7;
	// between glyphs in a label
	static constexpr int kGap = 1;

	// ARGB8888, Width() x kHeight
	std::vector<std::uint32_t> Pixels;

	static PadGlyphs Draw();
	static int Width();
	// where a glyph lies in Pixels
	static SDL_Rect Of(PadGlyph glyph);
	// a label's glyphs side by side
	static int LabelWidth(const std::vector<PadGlyph> &label);
};
} // namespace schmidt

#endif // SCHMIDT_UI_PAD_GLYPHS_H

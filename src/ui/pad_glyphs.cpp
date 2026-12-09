#include "ui/pad_glyphs.h"

#include <array>
#include <string_view>

namespace schmidt {
namespace {
inline constexpr int kButtonWidth = 7;
inline constexpr int kTriggerWidth = 11;
// the face buttons, then the trigger and the held trigger, one column apart
inline constexpr int kSlot = kButtonWidth + 1;
inline constexpr int kTriggerLeft = 4 * kSlot;
inline constexpr int kHeldLeft = kTriggerLeft + kTriggerWidth + 1;
inline constexpr std::uint32_t kButtonBody = 0xFF262626;
inline constexpr std::uint32_t kLetterLight = 0xFFF0F0F0;
inline constexpr std::uint32_t kTriggerBody = 0xFF4A4A4A;
// green, red, blue, yellow
inline constexpr std::array<std::uint32_t, 4> kButtonColours{0xFF6DC33F, 0xFFE0393E, 0xFF2D8CEB, 0xFFF5C518};
// the held trigger: the green the HUD gives the items it picks, its letters dark
inline constexpr std::uint32_t kHeldBody = 0xFF6DC33F;

// 3x5 letters, a row a string, '#' set
using Letter = std::array<std::string_view, 5>;
inline constexpr Letter kA{".#.", "#.#", "###", "#.#", "#.#"};
inline constexpr Letter kB{"##.", "#.#", "##.", "#.#", "##."};
inline constexpr Letter kX{"#.#", "#.#", ".#.", "#.#", "#.#"};
inline constexpr Letter kY{"#.#", "#.#", ".#.", ".#.", ".#."};
inline constexpr Letter kR{"##.", "#.#", "##.", "#.#", "#.#"};
inline constexpr Letter kT{"###", ".#.", ".#.", ".#.", ".#."};
inline constexpr std::array<Letter, 4> kButtonLetters{kA, kB, kX, kY};
// a face button's disc, 7x7
inline constexpr std::array<std::string_view, 7> kDisc{"..###..", ".#####.", "#######", "#######", "#######", ".#####.", "..###.."};
// the trigger's pill, 11x7
inline constexpr std::array<std::string_view, 7> kPill{".#########.", "###########", "###########", "###########",
													   "###########", "###########", ".#########."};

class Canvas final {
  public:
	explicit Canvas(std::vector<std::uint32_t> &pixels) : _pixels(pixels) {
	}
	// a shape's '#' pixels in one colour, its top left at left, top
	template <std::size_t Rows> void Shape(const std::array<std::string_view, Rows> &shape, int left, int top, std::uint32_t colour) {
		for (std::size_t row = 0; row < Rows; row++) {
			for (std::size_t column = 0; column < shape.at(row).size(); column++) {
				if (shape.at(row).at(column) == '#') {
					Set(left + static_cast<int>(column), top + static_cast<int>(row), colour);
				}
			}
		}
	}

  private:
	std::vector<std::uint32_t> &_pixels;

	void Set(int x, int y, std::uint32_t colour) {
		_pixels.at((static_cast<std::size_t>(y) * static_cast<std::size_t>(PadGlyphs::Width())) + static_cast<std::size_t>(x)) = colour;
	}
};
} // namespace

int PadGlyphs::Width() {
	return kHeldLeft + kTriggerWidth;
}

SDL_Rect PadGlyphs::Of(PadGlyph glyph) {
	if (glyph == PadGlyph::RightTrigger) {
		return SDL_Rect{kTriggerLeft, 0, kTriggerWidth, kHeight};
	}
	if (glyph == PadGlyph::RightTriggerHeld) {
		return SDL_Rect{kHeldLeft, 0, kTriggerWidth, kHeight};
	}
	return SDL_Rect{static_cast<int>(glyph) * kSlot, 0, kButtonWidth, kHeight};
}

PadGlyphs PadGlyphs::Draw() {
	PadGlyphs glyphs;
	glyphs.Pixels.assign(static_cast<std::size_t>(Width()) * kHeight, 0);
	Canvas canvas(glyphs.Pixels);
	for (std::size_t button = 0; button < kButtonColours.size(); button++) {
		int left = static_cast<int>(button) * kSlot;
		canvas.Shape(kDisc, left, 0, kButtonBody);
		canvas.Shape(kButtonLetters.at(button), left + 2, 1, kButtonColours.at(button));
	}
	canvas.Shape(kPill, kTriggerLeft, 0, kTriggerBody);
	canvas.Shape(kR, kTriggerLeft + 2, 1, kLetterLight);
	canvas.Shape(kT, kTriggerLeft + 6, 1, kLetterLight);
	canvas.Shape(kPill, kHeldLeft, 0, kHeldBody);
	canvas.Shape(kR, kHeldLeft + 2, 1, kButtonBody);
	canvas.Shape(kT, kHeldLeft + 6, 1, kButtonBody);
	return glyphs;
}
} // namespace schmidt

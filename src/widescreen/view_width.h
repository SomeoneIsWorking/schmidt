#ifndef SCHMIDT_WIDESCREEN_VIEW_WIDTH_H
#define SCHMIDT_WIDESCREEN_VIEW_WIDTH_H

#include <array>
#include <cstdint>
#include <optional>
#include <string_view>

namespace schmidt {
// SNES pixels are shown 8:7 wide, as a 4:3 set shows them
inline constexpr double kPixelAspect = 8.0 / 7.0;
inline constexpr int kVisibleLines = 224;
inline constexpr int kNativeColumns = 256;

// The picture shapes a player can choose: the console's 4:3, two widescreen widths, and the HUD
// overlay views, which leave the game's HUD strip out and show the playfield taller: widened to
// 16:9, alone at 14:9, or with its 256 columns filling 16:9 and its top and bottom cut.
enum class ViewAspect : std::uint8_t {
	Native,
	Wide16x9,
	Wide21x9,
	Overlay16x9,
	Overlay14x9,
	OverlayFill16x9,
};
inline constexpr std::array kViewAspects{ViewAspect::Native,	  ViewAspect::Wide16x9,	   ViewAspect::Wide21x9,
										 ViewAspect::Overlay16x9, ViewAspect::Overlay14x9, ViewAspect::OverlayFill16x9};

// a run of the 224 visible lines
struct PictureLines final {
	int First = 0;
	int Count = kVisibleLines;

	bool operator==(const PictureLines &) const = default;
};

// "native", "16:9", "21:9", "16:9-overlay", "14:9-overlay" or "16:9-fill", as --aspect and the
// settings file spell it
std::string_view AspectName(ViewAspect aspect);
std::optional<ViewAspect> AspectNamed(std::string_view name);

// Low-resolution columns added on each side so the picture fills the aspect; throws when that is
// wider than the core renders.
int MarginFor(ViewAspect aspect);

// the overlay views leave the game's HUD strip out and draw their own HUD
bool DropsHudStrip(ViewAspect aspect);
// the lines the aspect shapes its picture for: all of them, or the overlay views' playfield part
PictureLines ShapedLines(ViewAspect aspect);
// the lines shown on a frame: the shaped ones while the game draws its HUD split, all otherwise
PictureLines LinesShown(ViewAspect aspect, bool hudSplit);
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_VIEW_WIDTH_H

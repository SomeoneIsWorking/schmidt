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

// The columns of the room the game shows: the console's 256, then what fills 16:9 under the
// overlay HUD, 16:9 with the game's HUD, and 21:9 (8:7 pixels).
inline constexpr std::array kViewWidths{256, 298, 348, 456};

// Where the HUD is: the game's strip above the playfield, or drawn over the playfield, the strip's
// lines given to it.
enum class HudPlacement : std::uint8_t {
	Strip,
	Overlay,
};
inline constexpr std::array kHudPlacements{HudPlacement::Strip, HudPlacement::Overlay};

// How the picture meets the window, in percent: 0 fits it whole, 100 fills the window and cuts the
// rest, the steps between move geometrically from one scale to the other.
inline constexpr std::array kFitSteps{0, 25, 50, 75, 100};

// The player's view: width, HUD placement and fit.
struct ViewChoice final {
	int Width = kNativeColumns;
	HudPlacement Hud = HudPlacement::Strip;
	int Fit = 0;

	bool operator==(const ViewChoice &) const = default;
};

// a run of the 224 visible lines
struct PictureLines final {
	int First = 0;
	int Count = kVisibleLines;

	bool operator==(const PictureLines &) const = default;
};

// "strip" or "overlay", as --hud and the settings file spell it
std::string_view HudPlacementName(HudPlacement hud);
std::optional<HudPlacement> HudPlacementNamed(std::string_view name);

// Low-resolution columns added on each side of the 256.
int MarginFor(int width);
// the lines the picture is shaped for: all of them, or the playfield below the HUD strip
PictureLines ShapedLines(HudPlacement hud);
// the lines shown on a frame: the shaped ones while the game draws its HUD split, all otherwise
PictureLines LinesShown(HudPlacement hud, bool hudSplit);
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_VIEW_WIDTH_H

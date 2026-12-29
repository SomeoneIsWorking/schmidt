#ifndef SCHMIDT_WIDESCREEN_VIEW_WIDTH_H
#define SCHMIDT_WIDESCREEN_VIEW_WIDTH_H

#include <array>
#include <cstddef>
#include <cstdint>
#include <optional>
#include <string_view>

namespace schmidt {
// SNES pixels are shown 8:7 wide, as a 4:3 set shows them
inline constexpr double kPixelAspect = 8.0 / 7.0;
inline constexpr int kVisibleLines = 224;
inline constexpr int kNativeColumns = 256;
// the playfield's lines below the game's 32-line HUD strip
inline constexpr int kPlayfieldLines = 192;

// The columns of the room the game shows: the console's 256, then what fills 16:9 under the
// overlay HUD, 16:9 with the game's HUD, and 21:9 (8:7 pixels).
inline constexpr std::array kViewWidths{256, 298, 348, 456};

// The playfield's lines shown under the overlay HUD: the console's 192, then more of the room above
// and below, so the picture zooms out (plan 0017). With the game's strip the playfield stays 192.
inline constexpr std::array kViewHeights{192, 240, 288, 336};

// Where the HUD is: the game's strip above the playfield, or drawn over the playfield, the strip's
// lines given to it.
enum class HudPlacement : std::uint8_t {
	Strip,
	Overlay,
};
// What a place the view may not show looks like: plain black, or a made-up wall in the rooms that have
// one (HiddenFill).
enum class HiddenPlaces : std::uint8_t {
	Black,
	Filled,
};
inline constexpr std::array kHiddenPlaces{HiddenPlaces::Black, HiddenPlaces::Filled};

inline constexpr std::array kHudPlacements{HudPlacement::Strip, HudPlacement::Overlay};

// How the picture meets the window, in percent: 0 fits it whole, 100 fills the window and cuts the
// rest, the steps between move geometrically from one scale to the other.
inline constexpr std::array kFitSteps{0, 25, 50, 75, 100};

// The player's view: width, height, HUD placement and fit.
struct ViewChoice final {
	int Width = kNativeColumns;
	int Height = kPlayfieldLines;
	HudPlacement Hud = HudPlacement::Strip;
	int Fit = 0;
	HiddenPlaces Hidden = HiddenPlaces::Black;

	bool operator==(const ViewChoice &) const = default;
};

// a run of lines, the 224 visible ones counted from 0; extra lines lie before 0 and from 224
struct PictureLines final {
	int First = 0;
	int Count = kVisibleLines;

	bool operator==(const PictureLines &) const = default;
};

// "strip" or "overlay", as --hud and the settings file spell it
std::string_view HudPlacementName(HudPlacement hud);
std::optional<HudPlacement> HudPlacementNamed(std::string_view name);
// "black" or "filled", as --hidden-places and the settings file spell it
std::string_view HiddenPlacesName(HiddenPlaces hidden);
std::optional<HiddenPlaces> HiddenPlacesNamed(std::string_view name);

// Low-resolution columns added on each side of the 256.
int MarginFor(int width);
// Lines the core renders beyond the playfield's 192, above and below together: the height's, with
// the overlay HUD only.
int ExtraLinesFor(const ViewChoice &view);
// the lines the picture is shaped for: all of them, or the playfield below the HUD strip and its
// extra lines
PictureLines ShapedLines(const ViewChoice &view);
// the lines shown on a frame: while the game draws its HUD split the shaped ones, starting `above`
// lines over the playfield's first; all 224 otherwise
PictureLines LinesShown(const ViewChoice &view, bool hudSplit, int above);

// The frame Schmidt presents: the core's wide frame (snesport's CopyWideFrame, line 0 at row 16,
// each line two rows) with rows added above and below to hold the extra lines.
struct FrameGeometry final {
	int Margin = 0;
	int Extra = 0;

	int Width() const;
	// rows added above the core's frame
	int TopRows() const;
	int Height() const;
	// the first of a line's two rows
	int RowOf(int line) const;
	std::size_t Bytes() const;

	bool operator==(const FrameGeometry &) const = default;
};
FrameGeometry GeometryFor(const ViewChoice &view);
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_VIEW_WIDTH_H

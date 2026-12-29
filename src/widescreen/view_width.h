#ifndef SCHMIDT_WIDESCREEN_VIEW_WIDTH_H
#define SCHMIDT_WIDESCREEN_VIEW_WIDTH_H

#include <array>
#include <cstddef>
#include <cstdint>
#include <optional>
#include <string_view>

namespace schmidt {
// SNES pixels are shown 7:6 wide, so that 256 columns by 224 lines are 4:3
inline constexpr double kPixelAspect = 7.0 / 6.0;
inline constexpr int kVisibleLines = 224;
inline constexpr int kNativeColumns = 256;
// the playfield's lines below the game's 32-line HUD strip
inline constexpr int kPlayfieldLines = 192;

// The most columns the picture can have: the core renders 128 more on each side.
inline constexpr int kMostColumns = 512;

// How large the room is drawn under the overlay HUD, in percent of the console's size; less shows more of
// the room above and below, and beside with it (plan 0017). With the game's strip it is always 100.
inline constexpr std::array kZooms{100, 90, 80, 70, 60};

// The shape of the picture, which decides the columns of the room shown beside the console's 256.
enum class Aspect : std::uint8_t {
	// the window's or the screen's, so that no border is left
	Screen,
	Tv,
	Wide,
	UltraWide,
};
inline constexpr std::array kAspects{Aspect::Screen, Aspect::Tv, Aspect::Wide, Aspect::UltraWide};

// the shape a window has before there is one
inline constexpr double kNewWindowAspect = 16.0 / 9.0;

// Where the HUD is: the game's strip above the playfield, or drawn over the playfield, the strip's
// lines given to it.
enum class HudPlacement : std::uint8_t {
	Strip,
	Overlay,
};

inline constexpr std::array kHudPlacements{HudPlacement::Strip, HudPlacement::Overlay};

// The player's view.
struct ViewChoice final {
	int Zoom = kZooms.front();
	Aspect Shape = Aspect::Tv;
	HudPlacement Hud = HudPlacement::Strip;

	bool operator==(const ViewChoice &) const = default;
};

// The columns of the room shown and the playfield's lines, for a choice on a window.
struct ViewShape final {
	int Width = kNativeColumns;
	int Height = kPlayfieldLines;
	HudPlacement Hud = HudPlacement::Strip;

	bool operator==(const ViewShape &) const = default;
};
// windowAspect: the window's width by its height
ViewShape ShapeFor(const ViewChoice &choice, double windowAspect);
// the playfield's lines at a zoom
int LinesAt(int zoom);

// a run of lines, the 224 visible ones counted from 0; extra lines lie before 0 and from 224
struct PictureLines final {
	int First = 0;
	int Count = kVisibleLines;

	bool operator==(const PictureLines &) const = default;
};

// "strip" or "overlay", as --hud and the settings file spell it
std::string_view HudPlacementName(HudPlacement hud);
std::optional<HudPlacement> HudPlacementNamed(std::string_view name);
// "screen", "4:3", "16:9" or "21:9", as --aspect and the settings file spell it
std::string_view AspectName(Aspect aspect);
std::optional<Aspect> AspectNamed(std::string_view name);

// Low-resolution columns added on each side of the 256.
int MarginFor(int width);
// Lines the core renders beyond the playfield's 192, above and below together: the height's, with
// the overlay HUD only.
int ExtraLinesFor(const ViewShape &view);
// the lines the picture is shaped for: all of them, or the playfield below the HUD strip and its
// extra lines
PictureLines ShapedLines(const ViewShape &view);
// the lines shown on a frame: while the game draws its HUD split the shaped ones, starting `above`
// lines over the playfield's first; all 224 otherwise
PictureLines LinesShown(const ViewShape &view, bool hudSplit, int above);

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
FrameGeometry GeometryFor(const ViewShape &view);
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_VIEW_WIDTH_H

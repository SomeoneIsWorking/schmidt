#include "widescreen/view_width.h"

#include "game/guest_ram.h"

#include <snesport/machine.h>

#include <algorithm>
#include <cmath>

namespace schmidt {
namespace {
static_assert(kPlayfieldLines == kVisibleLines - guest::kHudLines);
// the core frame's rows above line 0 and below line 223
inline constexpr int kCoreTopRows = 16;
inline constexpr int kRowsPerLine = 2;

struct HudName final {
	HudPlacement Hud;
	std::string_view Name;
};
inline constexpr std::array kHudNames{HudName{HudPlacement::Strip, "strip"}, HudName{HudPlacement::Overlay, "overlay"}};

struct NamedAspect final {
	Aspect Shape;
	std::string_view Name;
	// width by height; the window's own is not known here
	double Ratio;
};
inline constexpr std::array kAspectNames{NamedAspect{Aspect::Screen, "screen", 0.0}, NamedAspect{Aspect::Tv, "4:3", 4.0 / 3.0},
										 NamedAspect{Aspect::Wide, "16:9", 16.0 / 9.0}, NamedAspect{Aspect::UltraWide, "21:9", 21.0 / 9.0}};

static_assert(kMostColumns == kNativeColumns + (2 * snesport::kMaxMarginWidth));

const NamedAspect &Named(Aspect aspect) {
	return *std::ranges::find(kAspectNames, aspect, &NamedAspect::Shape);
}
} // namespace

std::string_view HudPlacementName(HudPlacement hud) {
	return std::ranges::find(kHudNames, hud, &HudName::Hud)->Name;
}

std::optional<HudPlacement> HudPlacementNamed(std::string_view name) {
	const auto *entry = std::ranges::find(kHudNames, name, &HudName::Name);
	return entry == kHudNames.end() ? std::nullopt : std::optional(entry->Hud);
}

std::string_view AspectName(Aspect aspect) {
	return Named(aspect).Name;
}

std::optional<Aspect> AspectNamed(std::string_view name) {
	const auto *entry = std::ranges::find(kAspectNames, name, &NamedAspect::Name);
	return entry == kAspectNames.end() ? std::nullopt : std::optional(entry->Shape);
}

int LinesAt(int zoom) {
	// even, for as many lines above as below
	int lines = 2 * static_cast<int>(std::lround(kPlayfieldLines * 50.0 / zoom));
	return std::min(lines, kPlayfieldLines + snesport::kMaxExtraLines);
}

ViewShape ShapeFor(const ViewChoice &choice, double windowAspect) {
	ViewShape shape{.Hud = choice.Hud};
	if (choice.Hud == HudPlacement::Overlay) {
		shape.Height = LinesAt(choice.Zoom);
	}
	double ratio = choice.Shape == Aspect::Screen ? windowAspect : Named(choice.Shape).Ratio;
	// the next even number of columns that leaves no border
	double half = ShapedLines(shape).Count * ratio / kPixelAspect / 2;
	constexpr double kRounding = 0.01;
	shape.Width = std::clamp(2 * static_cast<int>(std::ceil(half - kRounding)), kNativeColumns, kMostColumns);
	return shape;
}

int MarginFor(int width) {
	return (width - kNativeColumns) / 2;
}

int ExtraLinesFor(const ViewShape &view) {
	return view.Hud == HudPlacement::Overlay ? view.Height - kPlayfieldLines : 0;
}

PictureLines ShapedLines(const ViewShape &view) {
	return view.Hud == HudPlacement::Overlay ? PictureLines{.First = guest::kHudLines, .Count = view.Height} : PictureLines{};
}

PictureLines LinesShown(const ViewShape &view, bool hudSplit, int above) {
	if (!hudSplit) {
		return PictureLines{};
	}
	PictureLines lines = ShapedLines(view);
	lines.First -= above;
	return lines;
}

int FrameGeometry::Width() const {
	return snesport::WideFrameWidth(Margin);
}

// the extra lines above reach line kHudLines - Extra, those below line 223 + Extra
int FrameGeometry::TopRows() const {
	return std::max(0, (kRowsPerLine * (Extra - guest::kHudLines)) - kCoreTopRows);
}

int FrameGeometry::Height() const {
	return TopRows() + snesport::kFrameHeight + std::max(0, (kRowsPerLine * Extra) - kCoreTopRows);
}

int FrameGeometry::RowOf(int line) const {
	return TopRows() + kCoreTopRows + (kRowsPerLine * line);
}

std::size_t FrameGeometry::Bytes() const {
	return static_cast<std::size_t>(Width()) * static_cast<std::size_t>(Height()) * 4;
}

FrameGeometry GeometryFor(const ViewShape &view) {
	return FrameGeometry{.Margin = MarginFor(view.Width), .Extra = ExtraLinesFor(view)};
}
} // namespace schmidt

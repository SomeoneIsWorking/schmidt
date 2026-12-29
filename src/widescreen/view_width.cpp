#include "widescreen/view_width.h"

#include "game/guest_ram.h"

#include <snesport/machine.h>

#include <algorithm>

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

struct HiddenName final {
	HiddenPlaces Hidden;
	std::string_view Name;
};
inline constexpr std::array kHiddenNames{HiddenName{HiddenPlaces::Black, "black"}, HiddenName{HiddenPlaces::Filled, "filled"}};

static_assert(std::ranges::all_of(kViewWidths, [](int width) {
	return width >= kNativeColumns && (width - kNativeColumns) % 2 == 0 && (width - kNativeColumns) / 2 <= snesport::kMaxMarginWidth;
}));
static_assert(std::ranges::all_of(kViewHeights, [](int height) {
	return height >= kPlayfieldLines && (height - kPlayfieldLines) <= snesport::kMaxExtraLines;
}));
} // namespace

std::string_view HudPlacementName(HudPlacement hud) {
	return std::ranges::find(kHudNames, hud, &HudName::Hud)->Name;
}

std::optional<HudPlacement> HudPlacementNamed(std::string_view name) {
	const auto *entry = std::ranges::find(kHudNames, name, &HudName::Name);
	return entry == kHudNames.end() ? std::nullopt : std::optional(entry->Hud);
}

std::string_view HiddenPlacesName(HiddenPlaces hidden) {
	return std::ranges::find(kHiddenNames, hidden, &HiddenName::Hidden)->Name;
}

std::optional<HiddenPlaces> HiddenPlacesNamed(std::string_view name) {
	const auto *entry = std::ranges::find(kHiddenNames, name, &HiddenName::Name);
	return entry == kHiddenNames.end() ? std::nullopt : std::optional(entry->Hidden);
}

int MarginFor(int width) {
	return (width - kNativeColumns) / 2;
}

int ExtraLinesFor(const ViewChoice &view) {
	return view.Hud == HudPlacement::Overlay ? view.Height - kPlayfieldLines : 0;
}

PictureLines ShapedLines(const ViewChoice &view) {
	return view.Hud == HudPlacement::Overlay ? PictureLines{.First = guest::kHudLines, .Count = view.Height} : PictureLines{};
}

PictureLines LinesShown(const ViewChoice &view, bool hudSplit, int above) {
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

FrameGeometry GeometryFor(const ViewChoice &view) {
	return FrameGeometry{.Margin = MarginFor(view.Width), .Extra = ExtraLinesFor(view)};
}
} // namespace schmidt

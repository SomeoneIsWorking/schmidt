#include "widescreen/view_width.h"

#include "game/guest_ram.h"

#include <snesport/machine.h>

#include <algorithm>

namespace schmidt {
namespace {
inline constexpr int kPlayfieldLines = kVisibleLines - guest::kHudLines;

struct HudName final {
	HudPlacement Hud;
	std::string_view Name;
};
inline constexpr std::array kHudNames{HudName{HudPlacement::Strip, "strip"}, HudName{HudPlacement::Overlay, "overlay"}};

static_assert(std::ranges::all_of(kViewWidths, [](int width) {
	return width >= kNativeColumns && (width - kNativeColumns) % 2 == 0 && (width - kNativeColumns) / 2 <= snesport::kMaxMarginWidth;
}));
} // namespace

std::string_view HudPlacementName(HudPlacement hud) {
	return std::ranges::find(kHudNames, hud, &HudName::Hud)->Name;
}

std::optional<HudPlacement> HudPlacementNamed(std::string_view name) {
	const auto *entry = std::ranges::find(kHudNames, name, &HudName::Name);
	return entry == kHudNames.end() ? std::nullopt : std::optional(entry->Hud);
}

int MarginFor(int width) {
	return (width - kNativeColumns) / 2;
}

PictureLines ShapedLines(HudPlacement hud) {
	return hud == HudPlacement::Overlay ? PictureLines{.First = guest::kHudLines, .Count = kPlayfieldLines} : PictureLines{};
}

PictureLines LinesShown(HudPlacement hud, bool hudSplit) {
	return hudSplit ? ShapedLines(hud) : PictureLines{};
}
} // namespace schmidt

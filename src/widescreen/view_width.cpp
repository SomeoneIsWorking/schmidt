#include "widescreen/view_width.h"

#include "game/guest_ram.h"

#include <snesport/machine.h>

#include <algorithm>
#include <cmath>
#include <stdexcept>
#include <string>

namespace schmidt {
namespace {
// Whole: all 224 lines, widened by margins. Widened: the playfield below the HUD strip, widened by
// margins. Filled: the playfield's 256 columns fill the ratio, its top and bottom cut evenly.
enum class Fit : std::uint8_t {
	Whole,
	Widened,
	Filled,
};

struct AspectShape final {
	ViewAspect Aspect = ViewAspect::Native;
	std::string_view Name;
	double Ratio = 0.0;
	Fit HowFit = Fit::Whole;
};

inline constexpr int kPlayfieldLines = kVisibleLines - guest::kHudLines;

inline constexpr std::array kShapes{
	AspectShape{.Aspect = ViewAspect::Native, .Name = "native", .Ratio = kNativeColumns * kPixelAspect / kVisibleLines},
	AspectShape{.Aspect = ViewAspect::Wide16x9, .Name = "16:9", .Ratio = 16.0 / 9.0},
	AspectShape{.Aspect = ViewAspect::Wide21x9, .Name = "21:9", .Ratio = 21.0 / 9.0},
	AspectShape{.Aspect = ViewAspect::Overlay16x9, .Name = "16:9-overlay", .Ratio = 16.0 / 9.0, .HowFit = Fit::Widened},
	AspectShape{.Aspect = ViewAspect::Overlay14x9,
				.Name = "14:9-overlay",
				.Ratio = kNativeColumns * kPixelAspect / kPlayfieldLines,
				.HowFit = Fit::Widened},
	AspectShape{.Aspect = ViewAspect::OverlayFill16x9, .Name = "16:9-fill", .Ratio = 16.0 / 9.0, .HowFit = Fit::Filled},
};

const AspectShape &ShapeOf(ViewAspect aspect) {
	const auto *shape = std::ranges::find(kShapes, aspect, &AspectShape::Aspect);
	if (shape == kShapes.end()) {
		throw std::logic_error("an aspect without a shape");
	}
	return *shape;
}
} // namespace

std::string_view AspectName(ViewAspect aspect) {
	return ShapeOf(aspect).Name;
}

std::optional<ViewAspect> AspectNamed(std::string_view name) {
	const auto *shape = std::ranges::find(kShapes, name, &AspectShape::Name);
	return shape == kShapes.end() ? std::nullopt : std::optional(shape->Aspect);
}

bool DropsHudStrip(ViewAspect aspect) {
	return ShapeOf(aspect).HowFit != Fit::Whole;
}

PictureLines ShapedLines(ViewAspect aspect) {
	const AspectShape &shape = ShapeOf(aspect);
	switch (shape.HowFit) {
	case Fit::Whole:
		return PictureLines{};
	case Fit::Widened:
		return PictureLines{.First = guest::kHudLines, .Count = kPlayfieldLines};
	case Fit::Filled: {
		auto count = static_cast<int>(std::lround(kNativeColumns * kPixelAspect / shape.Ratio));
		return PictureLines{.First = guest::kHudLines + ((kPlayfieldLines - count) / 2), .Count = count};
	}
	}
	throw std::logic_error("a fit without lines");
}

PictureLines LinesShown(ViewAspect aspect, bool hudSplit) {
	return hudSplit ? ShapedLines(aspect) : PictureLines{};
}

int MarginFor(ViewAspect aspect) {
	double columns = ShapedLines(aspect).Count * ShapeOf(aspect).Ratio / kPixelAspect;
	auto margin = static_cast<int>(std::lround((columns - kNativeColumns) / 2.0));
	if (margin < 0 || margin > snesport::kMaxMarginWidth) {
		throw std::invalid_argument(std::string(AspectName(aspect)) + " needs a margin of " + std::to_string(margin) +
									" columns; the core renders 0 to " + std::to_string(snesport::kMaxMarginWidth));
	}
	return margin;
}
} // namespace schmidt

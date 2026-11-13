#include "widescreen/view_width.h"

#include <snesport/machine.h>

#include <algorithm>
#include <cmath>
#include <stdexcept>
#include <string>

namespace schmidt {
namespace {
struct AspectShape final {
	ViewAspect Aspect = ViewAspect::Native;
	std::string_view Name;
	double Ratio = 0.0;
};

inline constexpr std::array kShapes{
	AspectShape{.Aspect = ViewAspect::Native, .Name = "native", .Ratio = kNativeColumns * kPixelAspect / kVisibleLines},
	AspectShape{.Aspect = ViewAspect::Wide16x9, .Name = "16:9", .Ratio = 16.0 / 9.0},
	AspectShape{.Aspect = ViewAspect::Wide21x9, .Name = "21:9", .Ratio = 21.0 / 9.0},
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

int MarginFor(ViewAspect aspect) {
	double columns = kVisibleLines * ShapeOf(aspect).Ratio / kPixelAspect;
	auto margin = static_cast<int>(std::lround((columns - kNativeColumns) / 2.0));
	if (margin < 0 || margin > snesport::kMaxMarginWidth) {
		throw std::invalid_argument(std::string(AspectName(aspect)) + " needs a margin of " + std::to_string(margin) +
									" columns; the core renders 0 to " + std::to_string(snesport::kMaxMarginWidth));
	}
	return margin;
}
} // namespace schmidt

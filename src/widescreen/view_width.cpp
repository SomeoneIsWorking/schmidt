#include "widescreen/view_width.h"

#include <snesport/machine.h>

#include <cmath>
#include <stdexcept>
#include <string>

namespace schmidth {
int MarginFor(double aspect) {
	double columns = kVisibleLines * aspect / kPixelAspect;
	auto margin = static_cast<int>(std::lround((columns - kNativeColumns) / 2.0));
	if (margin < 0 || margin > snesport::kMaxMarginWidth) {
		throw std::invalid_argument("aspect " + std::to_string(aspect) + " needs a margin of " + std::to_string(margin) +
									" columns; the core renders 0 to " + std::to_string(snesport::kMaxMarginWidth));
	}
	return margin;
}
} // namespace schmidth

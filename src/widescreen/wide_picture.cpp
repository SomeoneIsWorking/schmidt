#include "widescreen/wide_picture.h"

#include <algorithm>
#include <cstddef>

namespace schmidt {
void WidePicture::Compose(const snesport::Machine &machine, const FrameGeometry &geometry, bool hudSplit, std::span<std::uint8_t> picture) {
	if (geometry.Extra == 0) {
		machine.CopyWideFrame(picture);
		return;
	}
	auto rowBytes = static_cast<std::size_t>(geometry.Width()) * 4;
	_coreFrame.resize(rowBytes * snesport::kFrameHeight);
	machine.CopyWideFrame(_coreFrame);
	auto rowAt = [&](int row) {
		return picture.begin() + static_cast<std::ptrdiff_t>(static_cast<std::size_t>(row) * rowBytes);
	};
	std::fill(picture.begin(), rowAt(geometry.TopRows()), std::uint8_t{0});
	std::ranges::copy(_coreFrame, rowAt(geometry.TopRows()));
	std::fill(rowAt(geometry.TopRows() + snesport::kFrameHeight), picture.end(), std::uint8_t{0});
	// other screens show the core's lines
	if (!hudSplit) {
		return;
	}
	int above = machine.ExtraLinesAbove();
	int below = machine.ExtraLinesBelow();
	_extraLines.resize(static_cast<std::size_t>(above + below) * 2 * rowBytes);
	machine.CopyExtraLines(_extraLines);
	auto lineBytes = static_cast<std::ptrdiff_t>(2 * rowBytes);
	int firstAbove = machine.ExtraLinesAnchor() - above;
	for (int index = 0; index < above + below; index++) {
		int line = index < above ? firstAbove + index : kVisibleLines + (index - above);
		auto from = _extraLines.begin() + (index * lineBytes);
		std::copy(from, from + lineBytes, rowAt(geometry.RowOf(line)));
	}
}
} // namespace schmidt

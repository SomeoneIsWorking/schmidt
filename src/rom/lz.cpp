#include "rom/lz.h"

#include <algorithm>
#include <stdexcept>

namespace schmidt::lz {
namespace {
inline constexpr std::uint8_t kEnd = 0xFF;
inline constexpr std::uint8_t kByteFill = 0x20;
inline constexpr std::uint8_t kWordFill = 0x40;
inline constexpr std::uint8_t kCountingFill = 0x60;
inline constexpr std::uint8_t kCopy = 0x80;
inline constexpr std::uint8_t kInvertedCopy = 0xA0;
inline constexpr std::uint8_t kRelativeCopy = 0xC0;
inline constexpr std::uint8_t kLongForm = 0xE0;

class Reader final {
  public:
	Reader(std::span<const std::uint8_t> rom, std::size_t offset) : _rom(rom), _offset(offset) {
	}

	std::uint8_t Next() {
		if (_offset >= _rom.size()) {
			throw std::out_of_range("compressed data runs past the ROM image");
		}
		return _rom[_offset++];
	}

  private:
	std::span<const std::uint8_t> _rom;
	std::size_t _offset;
};

} // namespace

std::vector<std::uint8_t> Decompress(std::span<const std::uint8_t> rom, std::size_t offset) {
	Reader in(rom, offset);
	std::vector<std::uint8_t> out;
	for (std::uint8_t head = in.Next(); head != kEnd; head = in.Next()) {
		std::uint8_t command = head & kLongForm;
		std::size_t length = (head & 0x1FU) + 1;
		if (command == kLongForm) {
			command = static_cast<std::uint8_t>((unsigned{head} << 3) & kLongForm);
			length = ((static_cast<std::size_t>(head & 0x03) << 8) | in.Next()) + 1;
		}
		if ((command & kCopy) != 0) {
			std::uint8_t invert = (command & kByteFill) != 0 ? 0xFF : 0x00;
			std::size_t source = 0;
			if (command >= kRelativeCopy) {
				source = out.size() - in.Next();
			} else {
				source = in.Next();
				source |= static_cast<std::size_t>(in.Next()) << 8;
			}
			for (std::size_t i = 0; i < length; i++) {
				if (source + i >= out.size()) {
					throw std::runtime_error("compressed data copies from output not yet written");
				}
				out.push_back(out[source + i] ^ invert);
			}
			continue;
		}
		switch (command) {
		case kByteFill: {
			out.insert(out.end(), length, in.Next());
			break;
		}
		case kWordFill: {
			std::uint8_t even = in.Next();
			std::uint8_t odd = in.Next();
			for (std::size_t i = 0; i < length; i++) {
				out.push_back((i & 1) == 0 ? even : odd);
			}
			break;
		}
		case kCountingFill: {
			std::uint8_t value = in.Next();
			for (std::size_t i = 0; i < length; i++) {
				out.push_back(value++);
			}
			break;
		}
		default: {
			for (std::size_t i = 0; i < length; i++) {
				out.push_back(in.Next());
			}
			break;
		}
		}
	}
	return out;
}

} // namespace schmidt::lz

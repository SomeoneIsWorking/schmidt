#include "rom/lorom.h"

#include <stdexcept>

namespace schmidt {
std::size_t LoRom::Offset(std::uint8_t bank, std::uint16_t address) {
	if (address < 0x8000) {
		throw std::out_of_range("LoROM maps no ROM below $8000");
	}
	return (static_cast<std::size_t>(bank & 0x7F) << 15) | (address & 0x7FFFU);
}

std::uint8_t LoRom::Byte(std::uint8_t bank, std::uint16_t address) const {
	std::size_t offset = Offset(bank, address);
	if (offset >= _rom.size()) {
		throw std::out_of_range("ROM read outside the image");
	}
	return _rom[offset];
}

std::uint16_t LoRom::Word(std::uint8_t bank, std::uint16_t address) const {
	return static_cast<std::uint16_t>(Byte(bank, address) | (unsigned{Byte(bank, static_cast<std::uint16_t>(address + 1))} << 8));
}
} // namespace schmidt

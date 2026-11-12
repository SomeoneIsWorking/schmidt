#ifndef SCHMIDTH_ROM_LOROM_H
#define SCHMIDTH_ROM_LOROM_H

#include <cstddef>
#include <cstdint>
#include <span>

namespace schmidth {
// Reads a LoROM image by bank and address: each bank's $8000-$FFFF is the next 32 KB of the file.
class LoRom final {
  public:
	explicit LoRom(std::span<const std::uint8_t> rom) : _rom(rom) {
	}

	// the file offset of bank:address; throws below $8000, which LoROM maps elsewhere
	static std::size_t Offset(std::uint8_t bank, std::uint16_t address);

	std::uint8_t Byte(std::uint8_t bank, std::uint16_t address) const;
	std::uint16_t Word(std::uint8_t bank, std::uint16_t address) const;

  private:
	std::span<const std::uint8_t> _rom;
};
} // namespace schmidth

#endif // SCHMIDTH_ROM_LOROM_H

#ifndef SCHMIDT_ROM_LOROM_H
#define SCHMIDT_ROM_LOROM_H

#include <cstddef>
#include <cstdint>
#include <span>

namespace schmidt {
// the bank and the address within it of a 24-bit guest address
constexpr std::uint8_t BankOf(std::uint32_t address) {
	return static_cast<std::uint8_t>(address >> 16);
}

constexpr std::uint16_t AddressOf(std::uint32_t address) {
	return static_cast<std::uint16_t>(address);
}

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
} // namespace schmidt

#endif // SCHMIDT_ROM_LOROM_H

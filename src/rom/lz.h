#ifndef SCHMIDTH_ROM_LZ_H
#define SCHMIDTH_ROM_LZ_H

#include <cstddef>
#include <cstdint>
#include <span>
#include <vector>

// The game's compression format, decompressed by $80:B119: commands of literals, byte, word and
// counting fills, and copies from earlier output, ended by $FF.
namespace schmidth::lz {
// the data compressed at rom[offset]
std::vector<std::uint8_t> Decompress(std::span<const std::uint8_t> rom, std::size_t offset);
// data the game decompresses back to the input, using literals and fills
std::vector<std::uint8_t> Compress(std::span<const std::uint8_t> data);
} // namespace schmidth::lz

#endif // SCHMIDTH_ROM_LZ_H

#ifndef SCHMIDTH_ROM_ROM_IMAGE_H
#define SCHMIDTH_ROM_ROM_IMAGE_H

#include <cstdint>
#include <filesystem>
#include <optional>
#include <string_view>
#include <vector>

namespace schmidth {
enum class RomBuild : std::uint8_t {
	JapanUsa,
};

// The player's Super Metroid ROM, accepted only as a build we know by its SHA-256.
class RomImage final {
  public:
	// explicit path, else super-metroid.sfc in the drop-in directory beside the executable
	static RomImage Resolve(const std::optional<std::filesystem::path> &explicitPath, const std::filesystem::path &dropInDirectory);

	const std::vector<std::uint8_t> &Bytes() const {
		return _bytes;
	}
	RomBuild Build() const {
		return _build;
	}
	std::string_view BuildName() const;

  private:
	RomImage(std::vector<std::uint8_t> bytes, RomBuild build) : _bytes(std::move(bytes)), _build(build) {
	}

	std::vector<std::uint8_t> _bytes;
	RomBuild _build;
};
} // namespace schmidth

#endif // SCHMIDTH_ROM_ROM_IMAGE_H

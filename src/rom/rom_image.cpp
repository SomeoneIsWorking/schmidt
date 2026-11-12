#include "rom/rom_image.h"

#include <lucent/content.h>
#include <lucent/log.h>

#include <array>
#include <fstream>
#include <iterator>
#include <stdexcept>
#include <string>

namespace schmidth {
namespace {
struct KnownBuild final {
	RomBuild Build;
	std::string_view Name;
	std::string_view Sha256;
};

// Super Metroid (Japan, USA) (En,Ja), header checksum F8DF
inline constexpr std::array kKnownBuilds{
	KnownBuild{RomBuild::JapanUsa, "Japan/USA", "12b77c4bc9c1832cee8881244659065ee1d84c70c3d29e6eaf92e6798cc2ca72"},
};

inline constexpr std::string_view kDropInName = "super-metroid.sfc";

std::vector<std::uint8_t> ReadFile(const std::filesystem::path &path) {
	std::ifstream file(path, std::ios::binary);
	if (!file) {
		throw std::runtime_error("cannot open the ROM at " + path.string());
	}
	return {std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>()};
}
} // namespace

RomImage RomImage::Resolve(const std::optional<std::filesystem::path> &explicitPath, const std::filesystem::path &dropInDirectory) {
	std::filesystem::path path = explicitPath.value_or(dropInDirectory / kDropInName);
	if (!std::filesystem::exists(path)) {
		throw std::runtime_error("no Super Metroid ROM: pass --rom, set SCHMIDTH_ROM, or place it at " + path.string());
	}
	std::vector<std::uint8_t> bytes = ReadFile(path);
	std::string digest = lucent::content::sha256_hex(lucent::content::sha256(std::as_bytes(std::span(bytes))));
	for (const KnownBuild &known : kKnownBuilds) {
		if (known.Sha256 == digest) {
			lucent::info("rom", "Super Metroid {} from {}", known.Name, path.string());
			return RomImage(std::move(bytes), known.Build);
		}
	}
	throw std::runtime_error("unrecognised ROM " + path.string() + " (sha256 " + digest + "); supported: Super Metroid (Japan, USA)");
}

std::string_view RomImage::BuildName() const {
	for (const KnownBuild &known : kKnownBuilds) {
		if (known.Build == _build) {
			return known.Name;
		}
	}
	throw std::logic_error("ROM build has no name");
}
} // namespace schmidth

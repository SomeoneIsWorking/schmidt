#include "save/battery_save.h"

#include <lucent/log.h>
#include <lucent/platform.h>

#include <algorithm>
#include <fstream>
#include <iterator>
#include <stdexcept>
#include <string>
#include <string_view>
#include <utility>

namespace schmidth {
namespace {
std::filesystem::path Prepared(const std::filesystem::path &directory) {
	std::string error;
	if (!lucent::platform::ensure_user_data_directory(directory, error)) {
		throw std::runtime_error("cannot use save directory " + directory.string() + ": " + error);
	}
	return directory / BatterySave::kFileName;
}
} // namespace

BatterySave::BatterySave(const std::filesystem::path &directory) : _path(Prepared(directory)) {
}

void BatterySave::Restore(snesport::Machine &machine) {
	std::span<const std::uint8_t> ram = machine.BatteryRam();
	_onDisk.assign(ram.begin(), ram.end());
	std::ifstream file(_path, std::ios::binary);
	if (!file) {
		lucent::info("save", "no save at {}", _path.string());
		return;
	}
	std::vector<std::uint8_t> bytes{std::istreambuf_iterator<char>(file), {}};
	if (bytes.size() != ram.size()) {
		throw std::runtime_error(_path.string() + " is " + std::to_string(bytes.size()) + " bytes; the cartridge's battery RAM is " +
								 std::to_string(ram.size()));
	}
	machine.LoadBatteryRam(bytes);
	_onDisk = std::move(bytes);
	lucent::info("save", "restored {}", _path.string());
}

void BatterySave::Persist(const snesport::Machine &machine) {
	std::span<const std::uint8_t> ram = machine.BatteryRam();
	if (std::ranges::equal(ram, _onDisk)) {
		return;
	}
	std::string error;
	std::string_view bytes(reinterpret_cast<const char *>(ram.data()), ram.size());
	if (!lucent::platform::write_file_atomically(_path, bytes, error)) {
		throw std::runtime_error("cannot save the game: " + error);
	}
	_onDisk.assign(ram.begin(), ram.end());
	lucent::info("save", "wrote {}", _path.string());
}
} // namespace schmidth

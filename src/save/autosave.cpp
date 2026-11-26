#include "save/autosave.h"

#include "game/guest_ram.h"
#include "game/room_names.h"

#include <lucent/log.h>
#include <lucent/platform.h>

#include <algorithm>
#include <array>
#include <cstddef>
#include <fstream>
#include <iterator>
#include <stdexcept>
#include <string>
#include <string_view>
#include <utility>

namespace schmidt {
namespace {
// the file: magic, the program image's SHA-256, the room header, then the machine state
inline constexpr std::string_view kMagic = "schmidt-autosave-1";
inline constexpr std::size_t kDigestOffset = kMagic.size();
inline constexpr std::size_t kRoomOffset = kDigestOffset + std::tuple_size_v<lucent::content::Sha256>;
inline constexpr std::size_t kStateOffset = kRoomOffset + 2;

std::uint16_t RoomAt(std::span<const std::uint8_t> file) {
	return static_cast<std::uint16_t>(file[kRoomOffset] | (unsigned{file[kRoomOffset + 1]} << 8));
}
} // namespace

Autosave::Autosave(const std::filesystem::path &directory, std::span<const std::uint8_t> program)
	: _path(directory / kFileName), _program(lucent::content::sha256(std::as_bytes(program))) {
}

std::optional<std::uint16_t> Autosave::Load(const snesport::Machine &machine) {
	std::ifstream file(_path, std::ios::binary);
	if (!file) {
		lucent::info("autosave", "no snapshot at {}", _path.string());
		return std::nullopt;
	}
	std::vector<std::uint8_t> bytes{std::istreambuf_iterator<char>(file), {}};
	std::size_t stateSize = machine.SaveState().size();
	if (bytes.size() != kStateOffset + stateSize || !std::ranges::equal(std::span(bytes).first(kMagic.size()), kMagic)) {
		lucent::info("autosave", "{} is not a snapshot this build can resume; starting fresh", _path.string());
		return std::nullopt;
	}
	if (!std::ranges::equal(std::span(bytes).subspan(kDigestOffset, _program.size()), _program)) {
		lucent::info("autosave", "{} was taken with a different ROM or --wide-rooms setting; starting fresh", _path.string());
		return std::nullopt;
	}
	std::uint16_t room = RoomAt(bytes);
	_loaded = std::move(bytes);
	return room;
}

void Autosave::Resume(snesport::Machine &machine) {
	if (_loaded.empty()) {
		throw std::logic_error("no autosave snapshot is loaded");
	}
	machine.LoadState(std::span(_loaded).subspan(kStateOffset));
	lucent::info("autosave", "resumed in {}", RoomName(RoomAt(_loaded)));
	_gameState = machine.Peek(guest::label::GameState);
	_loaded.clear();
}

void Autosave::AfterFrame(const snesport::Machine &machine) {
	std::uint8_t state = machine.Peek(guest::label::GameState);
	bool entered = _gameState == guest::kStateDoorTransition && state == guest::kStateMainGameplay;
	_gameState = state;
	if (entered) {
		Write(machine);
	}
}

void Autosave::Write(const snesport::Machine &machine) const {
	std::uint16_t room = machine.PeekWord(guest::label::RoomPointer);
	std::vector<std::uint8_t> machineState = machine.SaveState();
	std::string bytes(kMagic);
	bytes.append(reinterpret_cast<const char *>(_program.data()), _program.size());
	bytes.push_back(static_cast<char>(room & 0xFF));
	bytes.push_back(static_cast<char>(room >> 8));
	bytes.append(reinterpret_cast<const char *>(machineState.data()), machineState.size());
	std::string error;
	if (!lucent::platform::write_file_atomically(_path, bytes, error)) {
		throw std::runtime_error("cannot write the autosave: " + error);
	}
	lucent::info("autosave", "snapshot in {}", RoomName(room));
}
} // namespace schmidt

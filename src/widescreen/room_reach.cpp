#include "widescreen/room_reach.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::kBlockPixels;

// a level data word's block type, its top four bits
inline constexpr unsigned kTypeShift = 12;
inline constexpr std::uint8_t kHorizontalExtension = 0x5;
inline constexpr std::uint8_t kVerticalExtension = 0xD;
// Samus passes through air (0), slopes (1), spike air (2), special air (3), shootable air (4),
// unused air (6) and bombable air (7); solid (8), doors (9), spikes (A), special blocks (B, crumble
// and speed), shot blocks (C), grapple blocks (E) and bomb blocks (F) stop her until broken
inline constexpr std::array<bool, 16> kPassable{true,  true,  true,	 true,	true,  false, true,	 true,
												false, false, false, false, false, false, false, false};
// a gate's blocks are shot blocks with this BTS (`$84:B974`); it hides nothing, the room shows past it
inline constexpr std::uint8_t kShotBlock = 0xC;
inline constexpr std::uint8_t kGate = 0x10;
// an extension points at the block whose type it takes, which may itself be an extension
inline constexpr int kExtensionHops = 4;
// Samus's block and the blocks a hitbox's height away, where her centre sits in a slope or wall
inline constexpr std::array<int, 3> kSeedOffsets{0, -kBlockPixels, kBlockPixels};
// a door's tube and its cap, which hold no passable block while she comes through
inline constexpr int kDoorBlocks = 3;

int Signed(const snesport::Machine &machine, std::uint32_t address) {
	return static_cast<std::int16_t>(machine.PeekWord(address));
}

// whether the reach goes through a block, extensions followed; outside the room is a wall
bool Passable(const snesport::Machine &machine, int width, int height, int x, int y) {
	for (int hop = 0; hop < kExtensionHops; hop++) {
		if (x < 0 || y < 0 || x >= width || y >= height) {
			return false;
		}
		auto index = static_cast<std::uint32_t>((y * width) + x);
		auto type = static_cast<std::uint8_t>(machine.PeekWord(label::LevelData + (index * 2)) >> kTypeShift);
		auto offset = static_cast<std::int8_t>(machine.Peek(label::BTS + index));
		if (type == kHorizontalExtension) {
			x += offset;
		} else if (type == kVerticalExtension) {
			y += offset;
		} else {
			return kPassable.at(type) || (type == kShotBlock && machine.Peek(label::BTS + index) == kGate);
		}
	}
	return false;
}
} // namespace

void RoomReach::Advance(const snesport::Machine &machine) {
	if (!guest::ShowsRoom(machine)) {
		_known = false;
		return;
	}
	int width = machine.PeekWord(label::RoomWidthBlocks);
	int height = machine.PeekWord(label::RoomHeightBlocks);
	std::uint16_t room = machine.PeekWord(label::RoomPointer);
	// the blocks' types, as the flood reads them: a block broken, or a gate opened, changes them
	std::uint32_t hash = 2166136261U;
	for (int index = 0; index < width * height; index++) {
		hash = (hash ^ (unsigned{machine.PeekWord(label::LevelData + static_cast<std::uint32_t>(index * 2))} >> kTypeShift)) * 16777619U;
	}
	int samusX = Signed(machine, label::SamusXPosition);
	int samusY = Signed(machine, label::SamusYPosition);
	bool inside = Reached(samusX / kBlockPixels, samusY / kBlockPixels);
	if (_known && room == _room && hash == _blocksHash && width == _width && height == _height && inside) {
		return;
	}
	_room = room;
	_blocksHash = hash;
	_width = width;
	_height = height;
	Flood(machine, samusX, samusY);
	_known = true;
	_version++;
}

void RoomReach::Flood(const snesport::Machine &machine, int samusX, int samusY) {
	auto blocks = static_cast<std::size_t>(_width) * static_cast<std::size_t>(_height);
	std::vector<std::uint8_t> passable(blocks);
	for (int y = 0; y < _height; y++) {
		for (int x = 0; x < _width; x++) {
			passable[Index(x, y)] = Passable(machine, _width, _height, x, y) ? 1 : 0;
		}
	}
	_reached.assign(blocks, 0);
	std::vector<std::size_t> queue;
	auto visit = [&](int x, int y) {
		if (x < 0 || y < 0 || x >= _width || y >= _height) {
			return;
		}
		auto index = Index(x, y);
		if (passable[index] != 0 && _reached[index] == 0) {
			_reached[index] = 1;
			queue.push_back(index);
		}
	};
	for (std::size_t seed : Seeds(passable, samusX, samusY)) {
		visit(static_cast<int>(seed % static_cast<std::size_t>(_width)), static_cast<int>(seed / static_cast<std::size_t>(_width)));
	}
	for (std::size_t next = 0; next < queue.size(); next++) {
		int x = static_cast<int>(queue[next] % static_cast<std::size_t>(_width));
		int y = static_cast<int>(queue[next] / static_cast<std::size_t>(_width));
		visit(x - 1, y);
		visit(x + 1, y);
		visit(x, y - 1);
		visit(x, y + 1);
	}
	_reachesAny = !queue.empty();
	// shown: a reached block within the camera's reach, as a box grown each way, rows then columns
	std::vector<std::uint8_t> across(blocks, 0);
	for (int y = 0; y < _height; y++) {
		int last = -kCameraBlocksX - 1;
		for (int x = 0; x < _width + kCameraBlocksX; x++) {
			if (x < _width && _reached[Index(x, y)] != 0) {
				last = x;
			}
			// the nearest reached block at or left of x + kCameraBlocksX, within reach of column x - ...
			int column = x - kCameraBlocksX;
			if (column >= 0 && column < _width) {
				across[Index(column, y)] = last >= column - kCameraBlocksX ? 1 : 0;
			}
		}
	}
	_shown.assign(blocks, 0);
	for (int x = 0; x < _width; x++) {
		int last = -kCameraBlocksY - 1;
		for (int y = 0; y < _height + kCameraBlocksY; y++) {
			if (y < _height && across[Index(x, y)] != 0) {
				last = y;
			}
			int row = y - kCameraBlocksY;
			if (row >= 0 && row < _height) {
				_shown[Index(x, row)] = last >= row - kCameraBlocksY ? 1 : 0;
			}
		}
	}
}

std::vector<std::size_t> RoomReach::Seeds(const std::vector<std::uint8_t> &passable, int samusX, int samusY) const {
	std::vector<std::size_t> seeds;
	auto add = [&](int x, int y) {
		if (x >= 0 && y >= 0 && x < _width && y < _height && passable[Index(x, y)] != 0) {
			seeds.push_back(Index(x, y));
		}
	};
	for (int aside = 0; aside <= kDoorBlocks && seeds.empty(); aside++) {
		for (int offset : kSeedOffsets) {
			add((samusX / kBlockPixels) - aside, (samusY + offset) / kBlockPixels);
			add((samusX / kBlockPixels) + aside, (samusY + offset) / kBlockPixels);
		}
		if (seeds.empty()) {
			add(samusX / kBlockPixels, (samusY / kBlockPixels) - aside);
			add(samusX / kBlockPixels, (samusY / kBlockPixels) + aside);
		}
	}
	return seeds;
}

std::size_t RoomReach::Index(int x, int y) const {
	return (static_cast<std::size_t>(y) * static_cast<std::size_t>(_width)) + static_cast<std::size_t>(x);
}

bool RoomReach::Reached(int x, int y) const {
	return x >= 0 && y >= 0 && x < _width && y < _height && !_reached.empty() && _reached[Index(x, y)] != 0;
}

bool RoomReach::Shows(guest::RoomPoint point) const {
	if (!_known || _width == 0 || _height == 0) {
		return true;
	}
	int x = std::clamp(point.X / kBlockPixels, 0, _width - 1);
	int y = std::clamp(point.Y / kBlockPixels, 0, _height - 1);
	return _shown[Index(x, y)] != 0;
}
} // namespace schmidt

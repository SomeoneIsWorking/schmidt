#include "widescreen/next_room_camera.h"

#include "game/guest_ram.h"
#include "mods/door_view.h"
#include "widescreen/room_margins.h"
#include "widescreen/room_reach.h"

#include <lucent/log.h>

#include <cstring>

namespace schmidt {
namespace {
namespace label = guest::label;
// the sprite table the NMI hands the PPU: x, y, tile and attributes each
inline constexpr std::uint32_t kSprites = 128;
inline constexpr std::uint32_t kSpriteBytes = 4;
// a sprite's line below the picture
inline constexpr std::uint8_t kOffScreen = 0xF0;
// the margins' tiles are asked for a frame after they are turned on
inline constexpr int kFramesDrawn = 2;

snesport::NativeOverrideRegistry MakeOverrides(RoomWarp &warp, FastDoors &fastDoors) {
	snesport::NativeOverrideRegistry registry;
	DoorView::Register(registry);
	warp.Register(registry);
	fastDoors.Register(registry);
	return registry;
}

snesport::RuntimeConfig MakeRuntimeConfig() {
	snesport::RuntimeConfig runtime;
	runtime.ActiveOverrideScopes.emplace_back(DoorView::kScope);
	runtime.ActiveOverrideScopes.emplace_back(RoomWarp::kScope);
	runtime.ActiveOverrideScopes.emplace_back(FastDoors::kScope);
	return runtime;
}
} // namespace

NextRoomCamera::NextRoomCamera(std::span<const std::uint8_t> rom)
	: _plans(WideRoomPlan{}), _bounds(_plans), _matte(_bounds), _warp(RoomWarp::Log::Quiet), _overrides(MakeOverrides(_warp, _fastDoors)),
	  _machine(MakeRuntimeConfig(), _overrides) {
	_machine.LoadRom(rom);
}

std::optional<RoomPortrait> NextRoomCamera::Take(std::span<const std::uint8_t> state, const Room &room, const std::atomic<bool> &callOff) {
	_machine.SetMargins(0, nullptr);
	_machine.SetExtraLines(0, 0, guest::kHudLines);
	_machine.LoadState(state);
	_warp.Request(room);
	if (!Arrive(room, callOff)) {
		return std::nullopt;
	}
	return Draw();
}

bool NextRoomCamera::Arrive(const Room &room, const std::atomic<bool> &callOff) {
	// the door's pointer is set when the warp starts, before the state leaves main gameplay
	bool left = false;
	for (int frame = 0; frame < kArrivalLimit; frame++) {
		if (callOff) {
			return false;
		}
		_machine.RunFrame();
		bool gameplay = guest::InMainGameplay(_machine);
		left = left || !gameplay;
		if (left && gameplay) {
			return _machine.PeekWord(label::RoomPointer) == room.Header;
		}
	}
	lucent::warn("rooms", "room ${:04X} did not come up through door ${:04X}: game state {:02X}", room.Header, room.EntryDoor,
				 _machine.Peek(label::GameState));
	return false;
}

RoomPortrait NextRoomCamera::Draw() {
	RoomReach reach;
	RoomMargins margins(_machine, _matte, reach);
	FrameGeometry geometry{.Margin = snesport::kMaxMarginWidth, .Extra = 2 * snesport::kMaxExtraLines};
	_machine.SetMargins(geometry.Margin, [&margins](const snesport::MarginPixel &pixel) {
		return margins.Tile(pixel);
	});
	_machine.SetMarginShift(0);
	_machine.SetExtraLines(snesport::kMaxExtraLines, snesport::kMaxExtraLines, guest::kHudLines);
	for (int frame = 0; frame < kFramesDrawn; frame++) {
		for (std::uint32_t sprite = 0; sprite < kSprites; sprite++) {
			_machine.Poke(label::OAMLow + (sprite * kSpriteBytes) + 1, kOffScreen);
		}
		reach.Advance(_machine);
		margins.Follow();
		_machine.RunFrame();
	}
	std::vector<std::uint8_t> picture(geometry.Bytes());
	_picture.Compose(_machine, geometry, true, picture);
	margins.Cover(picture, geometry, {.First = RoomPortrait::kFirstLine, .Count = RoomPortrait::kHeight});
	_machine.SetMargins(0, nullptr);

	RoomPortrait portrait;
	portrait.Origin = margins.PointAt({.X = -geometry.Margin, .Y = RoomPortrait::kFirstLine});
	portrait.RoomWidth = _machine.PeekWord(label::RoomWidthBlocks) * guest::kBlockPixels;
	portrait.RoomHeight = _machine.PeekWord(label::RoomHeightBlocks) * guest::kBlockPixels;
	portrait.Pixels.resize(static_cast<std::size_t>(RoomPortrait::kWidth) * RoomPortrait::kHeight);
	auto rowBytes = static_cast<std::size_t>(geometry.Width()) * 4;
	for (int y = 0; y < RoomPortrait::kHeight; y++) {
		std::size_t row = static_cast<std::size_t>(geometry.RowOf(RoomPortrait::kFirstLine + y)) * rowBytes;
		for (int x = 0; x < RoomPortrait::kWidth; x++) {
			// the frame holds each pixel twice across
			std::size_t from = row + (static_cast<std::size_t>(x) * 8);
			std::size_t to = (static_cast<std::size_t>(y) * RoomPortrait::kWidth) + static_cast<std::size_t>(x);
			std::memcpy(&portrait.Pixels[to], &picture[from], sizeof(std::uint32_t));
		}
	}
	return portrait;
}
} // namespace schmidt

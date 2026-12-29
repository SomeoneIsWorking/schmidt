#ifndef SCHMIDT_WIDESCREEN_NEXT_ROOM_CAMERA_H
#define SCHMIDT_WIDESCREEN_NEXT_ROOM_CAMERA_H

#include "game/level_tile.h"
#include "game/room_catalog.h"
#include "mods/fast_doors.h"
#include "mods/room_warp.h"
#include "mods/wide_room_bounds.h"
#include "mods/wide_room_plans.h"
#include "widescreen/room_matte.h"
#include "widescreen/view_width.h"
#include "widescreen/wide_picture.h"

#include <snesport/machine.h>
#include <snesport/native_overrides.h>

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <optional>
#include <span>
#include <vector>

namespace schmidt {
// A room as it looks from one of its doors, at rest: no sprites, its hidden places filled with its own
// rock. One pixel a room point.
struct RoomPortrait final {
	static constexpr int kWidth = kNativeColumns + (2 * snesport::kMaxMarginWidth);
	static constexpr int kFirstLine = 32 - snesport::kMaxExtraLines;
	static constexpr int kHeight = kVisibleLines + snesport::kMaxExtraLines - kFirstLine;

	// the room point of the first pixel
	guest::RoomPoint Origin;
	int RoomWidth = 0;
	int RoomHeight = 0;
	// XRGB, by rows
	std::vector<std::uint32_t> Pixels;

	std::uint32_t At(int x, int y) const {
		return Pixels[(static_cast<std::size_t>(y) * kWidth) + static_cast<std::size_t>(x)];
	}
};

// Takes portraits of rooms Samus is not in: a second machine, never seen or heard, that is given a
// copy of the game's state and goes through the door the game's own way. What the room looks like by
// events, items and bosses is thus the game's word.
class NextRoomCamera final {
  public:
	explicit NextRoomCamera(std::span<const std::uint8_t> rom);

	// the room through its entry door, from a state in main gameplay; none when called off or when the
	// room did not come up
	std::optional<RoomPortrait> Take(std::span<const std::uint8_t> state, const Room &room, const std::atomic<bool> &callOff);

  private:
	// emulated frames a door may take, its music's loading counted
	static constexpr int kArrivalLimit = 900;

	WideRoomPlans _plans;
	WideRoomBounds _bounds;
	RoomMatte _matte;
	RoomWarp _warp;
	FastDoors _fastDoors;
	snesport::NativeOverrideRegistry _overrides;
	snesport::Machine _machine;
	WidePicture _picture;

	bool Arrive(const Room &room, const std::atomic<bool> &callOff);
	RoomPortrait Draw();
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_NEXT_ROOM_CAMERA_H

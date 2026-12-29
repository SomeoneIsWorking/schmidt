#ifndef SCHMIDT_MODS_FAST_ITEMS_H
#define SCHMIDT_MODS_FAST_ITEMS_H

#include <snesport/native_overrides.h>

#include <cstdint>
#include <string_view>

namespace schmidt {
// Faster item pickups (docs/plans/0018-fast-item-pickup.md): an item's message box closes by itself
// after kItemFrames instead of holding the game for 360 frames and then waiting for a button, and
// the confirm button (the pad's A, the keyboard's Z) closes it at once. The box's opening, closing
// and the fanfare are the game's own; the fanfare plays on into the room as the game queued it,
// and through a door into the next room (issue 0022).
class FastItems final {
  public:
	static constexpr std::string_view kScope = "fast-items";
	// how long an item's box stays open unless confirmed sooner
	static constexpr std::uint16_t kItemFrames = 120;

	void Register(snesport::NativeOverrideRegistry &registry);
	// the confirm button as held this frame, before it runs
	void SetConfirm(bool held) {
		_held = held;
	}

  private:
	bool _held = false;
	// an item's box is waiting, and the confirm button has been up since it opened
	bool _itemBox = false;
	bool _armed = false;

	snesport::NativeOverrideAction OnWaitFrame(snesport::NativeCall &call);
	snesport::NativeOverrideAction OnWaitInput(snesport::NativeCall &call);
	static snesport::NativeOverrideAction OnDoorWaitsForMusic(snesport::NativeCall &call);
};
} // namespace schmidt

#endif // SCHMIDT_MODS_FAST_ITEMS_H

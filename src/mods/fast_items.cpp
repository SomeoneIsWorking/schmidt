#include "mods/fast_items.h"

#include "game/guest_ram.h"

#include <string>

namespace schmidt {
namespace {
namespace label = guest::label;

// Handle_MessageBox_Interaction ($85:846D) waits this many frames before an item's box takes input;
// every other box waits 10 frames, or none for a save question
inline constexpr std::uint16_t kItemWait = 0x168;
} // namespace

void FastItems::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = label::Handle_MessageBox_Interaction_lagLoop,
		.Name = "fast-items-wait",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnWaitFrame(call);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = label::Handle_MessageBox_Interaction_loopInput,
		.Name = "fast-items-input",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnWaitInput(call);
			},
	});
}

snesport::NativeOverrideAction FastItems::OnWaitFrame(snesport::NativeCall &call) {
	// each pass of the wait is one frame, X the frames left
	snesport::CpuRegisters registers = call.Registers();
	if (registers.X == kItemWait) {
		_itemBox = true;
		// a button held into the pickup (a jump into the item) closes nothing until let go
		_armed = !_held;
		registers.X = kItemFrames;
	}
	if (!_itemBox) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	_armed = _armed || !_held;
	if (_armed && _held) {
		// this pass is the last
		registers.X = 1;
	}
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::RunOriginal;
}

snesport::NativeOverrideAction FastItems::OnWaitInput(snesport::NativeCall &call) {
	if (!_itemBox) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	// the item's box closes without waiting for a button: the RTS the input loop ends with
	_itemBox = false;
	call.ReturnFromSubroutine();
	return snesport::NativeOverrideAction::Handled;
}
} // namespace schmidt

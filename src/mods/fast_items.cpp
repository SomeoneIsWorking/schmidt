#include "mods/fast_items.h"

#include "game/guest_ram.h"

#include <string>

namespace schmidt {
namespace {
namespace label = guest::label;

// Handle_MessageBox_Interaction ($85:846D) waits this many frames before an item's box takes input;
// every other box waits 10 frames, or none for a save question
inline constexpr std::uint16_t kItemWait = 0x168;
// Play_Room_Music_Track_After_A_Frames ($82:E118) queues the end of an item's fanfare, track 0 after
// this many frames, and the room's track behind it
inline constexpr std::uint16_t kFanfareFrames = 0x168;
inline constexpr std::uint16_t kSilence = 0;
// the music queue's byte index: 8 word entries, wrapping
inline constexpr std::uint16_t kQueueIndex = 0x0E;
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
	registry.Register(snesport::NativeOverride{
		.GuestAddress = label::DoorTransitionFunction_WaitForMusicQueueClear_and_LoadMusic,
		.Name = "fast-items-door",
		.Scope = std::string(kScope),
		.Handler = &OnDoorWaitsForMusic,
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

// $82:E664 holds the door until the music queue is empty, a fanfare's whole length after a pickup
snesport::NativeOverrideAction FastItems::OnDoorWaitsForMusic(snesport::NativeCall &call) {
	std::uint16_t start = call.PeekWord(label::APU_MusicQueueStartIndex);
	if (call.PeekWord(label::APU_MusicQueueEntries + start) != kSilence ||
		call.PeekWord(label::APU_MusicQueueTimers + start) != kFanfareFrames) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	auto track = static_cast<std::uint16_t>((start + 2U) & kQueueIndex);
	auto after = static_cast<std::uint16_t>((start + 4U) & kQueueIndex);
	if (call.PeekWord(label::APU_MusicQueueNextIndex) != after) {
		// the new room queued other music data, whose upload has to end in here: the fanfare ends now
		call.WriteWord(label::APU_MusicTimer, 1);
		return snesport::NativeOverrideAction::RunOriginal;
	}
	// the fanfare plays on, the new room's track behind it; a room without one keeps the last
	if (std::uint16_t roomTrack = call.PeekWord(label::RoomMusicTrackIndex); roomTrack != 0) {
		call.WriteWord(label::APU_MusicQueueEntries + track, roomTrack);
	}
	call.WriteWord(label::DoorTransitionFunction, AddressOf(label::DoorTransitionFunction_NudgeSamusIfInterceptingTheDoor));
	call.ReturnFromSubroutine();
	return snesport::NativeOverrideAction::Handled;
}
} // namespace schmidt

#include "mods/fast_doors.h"

#include "game/guest_decompression.h"
#include "game/guest_ram.h"

#include <algorithm>
#include <array>
#include <cstdint>
#include <string>

namespace schmidt {
namespace {
// palette steps per fade call, and at most this many scroll passes per interrupt
inline constexpr int kStepsPerFrame = 4;
inline constexpr int kScrollPasses = 4;
// the flags a scroll pass sets when it has queued a tilemap row or column for the NMI to upload
inline constexpr std::array kTilemapUpdateFlags{guest::label::BG1Col_updateVRAMTilemapFlag, guest::label::BG1Row_updateVRAMTilemapFlag,
												guest::label::BG2Col_updateVRAMTilemapFlag, guest::label::BG2Row_updateVRAMTilemapFlag};

inline constexpr std::uint16_t kPaletteBytes = 0x200;
inline constexpr std::uint16_t kFinishScrolling = 0x8000;

inline constexpr std::uint8_t kCarry = 0x01;
inline constexpr std::uint8_t kZero = 0x02;
inline constexpr std::uint8_t kIndex8 = 0x10;
inline constexpr std::uint8_t kMemory8 = 0x20;
inline constexpr std::uint8_t kNegative = 0x80;
inline constexpr std::uint16_t kComponentMask = 0x1F;

// what the guest's palette step leaves in the registers it returns with
struct StepResult final {
	std::uint16_t A = 0;
	std::uint16_t X = 0;
	std::uint16_t Y = 0;
	bool Finished = false;
};

// where a fade is: the step it is on out of denominator + 1
struct FadeStep final {
	std::uint16_t Numerator = 0;
	std::uint16_t Denominator = 0;
};

// a colour or component on its way from Current to Target
struct Blend final {
	std::uint16_t Current = 0;
	std::uint16_t Target = 0;
};

// $82:DAA6: the step's colour component, in the guest's 8.8 fixed point with its 16-bit wrap;
// temps gets what the guest leaves in DP $12 and $14
std::uint16_t Component(const FadeStep &step, Blend blend, std::uint16_t (&temps)[2]) {
	if (step.Numerator == 0) {
		return blend.Current;
	}
	if (step.Numerator - 1 == step.Denominator) {
		return blend.Target;
	}
	auto difference = static_cast<std::uint16_t>(blend.Target - blend.Current);
	bool negative = (difference & 0x8000) != 0;
	auto magnitude = static_cast<std::uint16_t>(negative ? -difference : difference);
	auto divisor = static_cast<std::uint8_t>((step.Denominator & 0xFF) - (step.Numerator & 0xFF) + 1);
	auto quotient = static_cast<std::uint16_t>(static_cast<std::uint16_t>((unsigned{magnitude} & 0xFF) << 8) / divisor);
	if (negative) {
		quotient = static_cast<std::uint16_t>(-quotient);
	}
	temps[0] = quotient;
	temps[1] = step.Numerator;
	auto sum = static_cast<std::uint16_t>((blend.Current << 8) + quotient);
	return static_cast<std::uint16_t>(sum >> 8);
}

// $82:DA4A: the step's colour, a component at a time
std::uint16_t Colour(const FadeStep &step, Blend blend, std::uint16_t (&temps)[2]) {
	auto part = [&](unsigned shift) {
		return Component(step,
						 Blend{.Current = static_cast<std::uint16_t>((unsigned{blend.Current} >> shift) & kComponentMask),
							   .Target = static_cast<std::uint16_t>((unsigned{blend.Target} >> shift) & kComponentMask)},
						 temps);
	};
	std::uint16_t red = part(0);
	std::uint16_t green = part(5);
	std::uint16_t blue = part(10);
	auto shiftedBlue = static_cast<std::uint16_t>(blue << 2);
	auto swappedBlue = static_cast<std::uint16_t>((unsigned{shiftedBlue} << 8) | (unsigned{shiftedBlue} >> 8));
	return static_cast<std::uint16_t>(unsigned{red} | (unsigned{green} << 5) | swappedBlue);
}

// $82:DA02 on guest memory: one step, or the reset once the numerator has passed the denominator
StepResult Step(snesport::NativeCall &call, const snesport::CpuRegisters &registers) {
	std::uint16_t denominator = call.PeekWord(guest::label::PaletteChangeDenominator);
	std::uint16_t numerator = call.PeekWord(guest::label::PaletteChangeNumerator);
	StepResult result{.A = 0, .X = registers.X, .Y = registers.Y, .Finished = false};
	if (static_cast<std::uint16_t>(denominator + 1) < numerator) {
		call.WriteWord(guest::label::PaletteChangeNumerator, 0);
		result.Finished = true;
		return result;
	}
	auto direct = static_cast<std::uint32_t>(registers.D);
	std::uint16_t temps[2] = {call.PeekWord(direct + AddressOf(guest::label::DP_Temp12)),
							  call.PeekWord(direct + AddressOf(guest::label::DP_Temp14))};
	for (std::uint16_t offset = 0; offset < kPaletteBytes; offset += 2) {
		std::uint16_t target = call.PeekWord(guest::label::TargetPalettes_BGP0 + offset);
		std::uint16_t current = call.PeekWord(guest::label::Palettes + offset);
		result.A = target;
		if (target == current) {
			continue;
		}
		result.Y = target;
		result.A = Colour(FadeStep{.Numerator = numerator, .Denominator = denominator}, Blend{.Current = current, .Target = target}, temps);
		call.WriteWord(guest::label::Palettes + offset, result.A);
	}
	call.WriteWord(direct + AddressOf(guest::label::DP_Temp12), temps[0]);
	call.WriteWord(direct + AddressOf(guest::label::DP_Temp14), temps[1]);
	call.WriteWord(guest::label::PaletteChangeColorIndex, kPaletteBytes - 2);
	call.WriteWord(guest::label::PaletteChangeNumerator, static_cast<std::uint16_t>(numerator + 1));
	result.X = kPaletteBytes;
	return result;
}
} // namespace

void FastDoors::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::Advance_GradualColorChange_ofAllPalettes,
		.Name = "fast-doors-fade",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				return OnPaletteStep(call);
			},
	});
	registry.Register(snesport::NativeOverride{
		// the IRQ runs door transition scrolling once a frame
		.GuestAddress = guest::label::DoorTransitionScrolling_exit,
		.Name = "fast-doors-scroll",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnScrollReturn(call);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = guest::label::Decompression_VariableDestination,
		.Name = "fast-doors-decompression",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				// the new room's level data and tiles, which the guest takes about 40 frames over
				if (call.Peek(guest::label::GameState) != guest::kStateDoorTransition) {
					return snesport::NativeOverrideAction::RunOriginal;
				}
				guest::Decompress(call);
				return snesport::NativeOverrideAction::Handled;
			},
	});
}

// During a door's fades, the step runs natively and twice per call; the second step is skipped
// when the first one finished the fade, so the fade still ends with the game's reset call.
snesport::NativeOverrideAction FastDoors::OnPaletteStep(snesport::NativeCall &call) {
	if (call.Peek(guest::label::GameState) != guest::kStateDoorTransition) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	snesport::CpuRegisters registers = call.Registers();
	StepResult result = Step(call, registers);
	for (int step = 1; step < kStepsPerFrame && !result.Finished; step++) {
		std::uint16_t numerator = call.PeekWord(guest::label::PaletteChangeNumerator);
		if (static_cast<std::uint16_t>(call.PeekWord(guest::label::PaletteChangeDenominator) + 1) < numerator) {
			break;
		}
		result = Step(call, registers);
	}
	// RTS, with the flags the guest's last instructions leave: REP #$30, then SEC after LDA #0,
	// or CLC after PLB of the caller's data bank; V is left as it came, every caller tests carry
	call.SetRegisters(registers);
	call.ReturnFromSubroutine();
	registers = call.Registers();
	registers.A = result.A;
	registers.X = result.X;
	registers.Y = result.Y;
	auto flags = static_cast<std::uint8_t>(unsigned{registers.P} & ~(unsigned{kMemory8} | kIndex8 | kCarry | kZero | kNegative));
	if (result.Finished) {
		flags = static_cast<std::uint8_t>(unsigned{flags} | kCarry | kZero);
	} else {
		flags = static_cast<std::uint8_t>(flags | ((registers.DB & 0x80) != 0 ? kNegative : 0U));
		flags = static_cast<std::uint8_t>(flags | (registers.DB == 0 ? kZero : 0U));
	}
	registers.P = flags;
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::Handled;
}

// The scroll runs its pass again before returning, up to kScrollPasses steps an interrupt. The first
// pass of a transition is never repeated: vertical doors draw the new room's edge row in it.
snesport::NativeOverrideAction FastDoors::OnScrollReturn(snesport::NativeCall &call) {
	bool finished = (call.PeekWord(guest::label::DoorTransitionFinishScrolling) & kFinishScrolling) != 0;
	// one row or column buffer per layer: a pass that queued one ends the frame's passes, or the next
	// pass's would replace it before the NMI uploads it
	bool queued = std::ranges::any_of(kTilemapUpdateFlags, [&call](std::uint32_t flag) {
		return call.PeekWord(flag) != 0;
	});
	if (finished || queued || call.PeekWord(guest::label::DoorTransitionFrameCounter) < 2 || ++_passes >= kScrollPasses) {
		_passes = 0;
		return snesport::NativeOverrideAction::RunOriginal;
	}
	snesport::CpuRegisters registers = call.Registers();
	registers.PC = AddressOf(guest::label::DoorTransitionScrolling);
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::Handled;
}
} // namespace schmidt

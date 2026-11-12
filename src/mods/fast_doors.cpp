#include "mods/fast_doors.h"

#include "game/guest_ram.h"

#include <cstdint>
#include <string>

namespace schmidth {
namespace {
// $82:DA02 Advance_GradualColorChange_ofAllPalettes, one step of a palette fade
inline constexpr std::uint32_t kAdvanceAllPalettes = 0x82DA02;
// $80:AE75, the RTL of DoorTransitionScrolling ($80:AE4E), run from the IRQ once a frame
inline constexpr std::uint32_t kDoorScrollReturn = 0x80AE75;
inline constexpr std::uint16_t kDoorScroll = 0xAE4E;
inline constexpr std::uint8_t kStateDoorTransition = 0x0B;
inline constexpr int kStepsPerFrame = 2;

inline constexpr std::uint32_t kPalettes = 0x7EC000;
inline constexpr std::uint32_t kTargetPalettes = 0x7EC200;
inline constexpr std::uint32_t kPaletteChangeNumerator = 0x7EC400;
inline constexpr std::uint32_t kPaletteChangeDenominator = 0x7EC402;
inline constexpr std::uint32_t kPaletteChangeColorIndex = 0x7EC404;
inline constexpr std::uint16_t kPaletteBytes = 0x200;
inline constexpr std::uint16_t kTemp12 = 0x12;
inline constexpr std::uint16_t kTemp14 = 0x14;
inline constexpr std::uint32_t kDoorTransitionFrameCounter = 0x7E0925;
inline constexpr std::uint32_t kDoorTransitionFinishScrolling = 0x7E0931;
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
	auto quotient = static_cast<std::uint16_t>(static_cast<std::uint16_t>((magnitude & 0xFF) << 8) / divisor);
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
	auto part = [&](int shift) {
		return Component(step,
						 Blend{.Current = static_cast<std::uint16_t>((blend.Current >> shift) & kComponentMask),
							   .Target = static_cast<std::uint16_t>((blend.Target >> shift) & kComponentMask)},
						 temps);
	};
	std::uint16_t red = part(0);
	std::uint16_t green = part(5);
	std::uint16_t blue = part(10);
	auto shiftedBlue = static_cast<std::uint16_t>(blue << 2);
	auto swappedBlue = static_cast<std::uint16_t>((shiftedBlue << 8) | (shiftedBlue >> 8));
	return static_cast<std::uint16_t>(red | static_cast<std::uint16_t>(green << 5) | swappedBlue);
}

// $82:DA02 on guest memory: one step, or the reset once the numerator has passed the denominator
StepResult Step(snesport::NativeCall &call, const snesport::CpuRegisters &registers) {
	std::uint16_t denominator = call.PeekWord(kPaletteChangeDenominator);
	std::uint16_t numerator = call.PeekWord(kPaletteChangeNumerator);
	StepResult result{.A = 0, .X = registers.X, .Y = registers.Y, .Finished = false};
	if (static_cast<std::uint16_t>(denominator + 1) < numerator) {
		call.WriteWord(kPaletteChangeNumerator, 0);
		result.Finished = true;
		return result;
	}
	auto direct = static_cast<std::uint32_t>(registers.D);
	std::uint16_t temps[2] = {call.PeekWord(direct + kTemp12), call.PeekWord(direct + kTemp14)};
	for (std::uint16_t offset = 0; offset < kPaletteBytes; offset += 2) {
		std::uint16_t target = call.PeekWord(kTargetPalettes + offset);
		std::uint16_t current = call.PeekWord(kPalettes + offset);
		result.A = target;
		if (target == current) {
			continue;
		}
		result.Y = target;
		result.A = Colour(FadeStep{.Numerator = numerator, .Denominator = denominator}, Blend{.Current = current, .Target = target}, temps);
		call.WriteWord(kPalettes + offset, result.A);
	}
	call.WriteWord(direct + kTemp12, temps[0]);
	call.WriteWord(direct + kTemp14, temps[1]);
	call.WriteWord(kPaletteChangeColorIndex, kPaletteBytes - 2);
	call.WriteWord(kPaletteChangeNumerator, static_cast<std::uint16_t>(numerator + 1));
	result.X = kPaletteBytes;
	return result;
}
} // namespace

void FastDoors::Register(snesport::NativeOverrideRegistry &registry) {
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kAdvanceAllPalettes,
		.Name = "fast-doors-fade",
		.Scope = std::string(kScope),
		.Handler =
			[](snesport::NativeCall &call) {
				return OnPaletteStep(call);
			},
	});
	registry.Register(snesport::NativeOverride{
		.GuestAddress = kDoorScrollReturn,
		.Name = "fast-doors-scroll",
		.Scope = std::string(kScope),
		.Handler =
			[this](snesport::NativeCall &call) {
				return OnScrollReturn(call);
			},
	});
}

// During a door's fades, the step runs natively and twice per call; the second step is skipped
// when the first one finished the fade, so the fade still ends with the game's reset call.
snesport::NativeOverrideAction FastDoors::OnPaletteStep(snesport::NativeCall &call) {
	if (call.Peek(guest::kGameState) != kStateDoorTransition) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	snesport::CpuRegisters registers = call.Registers();
	StepResult result = Step(call, registers);
	for (int step = 1; step < kStepsPerFrame && !result.Finished; step++) {
		std::uint16_t numerator = call.PeekWord(kPaletteChangeNumerator);
		if (static_cast<std::uint16_t>(call.PeekWord(kPaletteChangeDenominator) + 1) < numerator) {
			break;
		}
		result = Step(call, registers);
	}
	// RTS, with the flags the guest's last instructions leave: REP #$30, then SEC after LDA #0,
	// or CLC after PLB of the caller's data bank; V is left as it came, every caller tests carry
	auto stack = static_cast<std::uint16_t>(registers.S + 1);
	auto low = call.Read(stack);
	auto high = call.Read(static_cast<std::uint16_t>(stack + 1));
	registers.S = static_cast<std::uint16_t>(registers.S + 2);
	registers.PC = static_cast<std::uint16_t>(((high << 8) | low) + 1);
	registers.A = result.A;
	registers.X = result.X;
	registers.Y = result.Y;
	auto flags = static_cast<std::uint8_t>(registers.P & ~(kMemory8 | kIndex8 | kCarry | kZero | kNegative));
	if (result.Finished) {
		flags |= kCarry | kZero;
	} else {
		flags |= (registers.DB & 0x80) != 0 ? kNegative : 0;
		flags |= registers.DB == 0 ? kZero : 0;
	}
	registers.P = flags;
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::Handled;
}

// The scroll runs its pass again before returning, so each interrupt moves two steps. The first
// pass of a transition is never repeated: vertical doors draw the new room's edge row in it.
snesport::NativeOverrideAction FastDoors::OnScrollReturn(snesport::NativeCall &call) {
	if (_repeating) {
		_repeating = false;
		return snesport::NativeOverrideAction::RunOriginal;
	}
	bool finished = (call.PeekWord(kDoorTransitionFinishScrolling) & kFinishScrolling) != 0;
	if (finished || call.PeekWord(kDoorTransitionFrameCounter) < 2) {
		return snesport::NativeOverrideAction::RunOriginal;
	}
	_repeating = true;
	snesport::CpuRegisters registers = call.Registers();
	registers.PC = kDoorScroll;
	call.SetRegisters(registers);
	return snesport::NativeOverrideAction::Handled;
}
} // namespace schmidth

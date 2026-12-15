#include "game/guest_decompression.h"

#include "game/guest_labels.h"

#include <cstdint>

namespace schmidt::guest {
namespace {
// the direct-page variables, as offsets from D
inline constexpr std::uint16_t kSource = label::DP_DecompSrc & 0xFFFFU;
inline constexpr std::uint16_t kVariable = 0x4A;
inline constexpr std::uint16_t kDestination = label::DP_DecompDest & 0xFFFFU;
inline constexpr std::uint16_t kInvert = 0x4F;
static_assert(kSource == 0x47 && kDestination == 0x4C);

// each JSR to SourceBankOverflowCorrection ($80:B266) pushes the address of its own last byte
inline constexpr std::uint16_t kMainFetch = 0xB131;
inline constexpr std::uint16_t kLongCountFetch = 0xB15C;
inline constexpr std::uint16_t kDirectFetch = 0xB18B;
inline constexpr std::uint16_t kByteFetch = 0xB1A2;
inline constexpr std::uint16_t kWordLowFetch = 0xB1BA;
inline constexpr std::uint16_t kWordHighFetch = 0xB1CB;
inline constexpr std::uint16_t kIncrementFetch = 0xB1EF;
inline constexpr std::uint16_t kDictionaryLowFetch = 0xB210;
inline constexpr std::uint16_t kDictionaryHighFetch = 0xB221;
inline constexpr std::uint16_t kSlidingFetch = 0xB252;
inline constexpr std::uint16_t kJsrLength = 3;

// the 65816 as the routine uses it: A 8-bit (16-bit for one subtraction), X and Y 16-bit, the
// stack and direct page in bank 0
class Cpu final {
  public:
	explicit Cpu(snesport::NativeCall &call) : _call(call), _registers(call.Registers()) {
	}

	void Run();

  private:
	snesport::NativeCall &_call;
	snesport::CpuRegisters _registers;

	std::uint8_t Low() const {
		return static_cast<std::uint8_t>(_registers.A & 0xFFU);
	}
	void SetLow(unsigned value) {
		_registers.A = static_cast<std::uint16_t>((_registers.A & 0xFF00U) | (value & 0xFFU));
	}
	void Push8(unsigned value) {
		_call.Write(_registers.S, static_cast<std::uint8_t>(value));
		_registers.S = static_cast<std::uint16_t>(_registers.S - 1);
	}
	void Push16(unsigned value) {
		Push8(value >> 8U);
		Push8(value);
	}
	std::uint8_t Pull8() {
		_registers.S = static_cast<std::uint16_t>(_registers.S + 1);
		return _call.Read(_registers.S);
	}
	std::uint16_t Pull16() {
		unsigned low = Pull8();
		return static_cast<std::uint16_t>(low | (unsigned{Pull8()} << 8U));
	}
	std::uint32_t Direct(std::uint16_t offset) const {
		return static_cast<std::uint16_t>(_registers.D + offset);
	}
	std::uint8_t DirectByte(std::uint16_t offset) {
		return _call.Read(Direct(offset));
	}
	std::uint16_t DirectWord(std::uint16_t offset) {
		return static_cast<std::uint16_t>(DirectByte(offset) | (unsigned{DirectByte(offset + 1)} << 8U));
	}
	void SetDirectByte(std::uint16_t offset, unsigned value) {
		_call.Write(Direct(offset), static_cast<std::uint8_t>(value));
	}
	void SetDirectWord(std::uint16_t offset, unsigned value) {
		SetDirectByte(offset, value);
		SetDirectByte(offset + 1, value >> 8U);
	}
	// [DP_DecompDest],Y
	std::uint32_t Output(std::uint16_t index) {
		std::uint32_t base = DirectWord(kDestination) | (std::uint32_t{DirectByte(kDestination + 2)} << 16U);
		return (base + index) & 0xFFFFFFU;
	}
	// PHX, LDX DP_DecompSrc, LDA $0000,X, INX, (JSR SourceBankOverflowCorrection), STX, PLX
	std::uint8_t Fetch(std::uint16_t jsr);
	void Fill(std::uint8_t command);
	void Copy();
};

std::uint8_t Cpu::Fetch(std::uint16_t jsr) {
	Push16(_registers.X);
	_registers.X = DirectWord(kSource);
	SetLow(_call.Read((std::uint32_t{_registers.DB} << 16U) | _registers.X));
	_registers.X = static_cast<std::uint16_t>(_registers.X + 1);
	if (_registers.X == 0) {
		// JSR; LDX #$8000; PHA; PHB; PLA; INC; PHA; PLB; PLA; RTS
		Push16(jsr + kJsrLength - 1U);
		_registers.X = 0x8000;
		Push8(Low());
		Push8(_registers.DB);
		SetLow(Pull8());
		SetLow(Low() + 1U);
		Push8(Low());
		_registers.DB = Pull8();
		SetLow(Pull8());
		Pull16();
	}
	SetDirectWord(kSource, _registers.X);
	_registers.X = Pull16();
	return Low();
}

void Cpu::Copy() {
	// .dictionaryCopy: SEP #$20, then byte by byte from earlier output, inverted when the bit is set
	do {
		Push16(_registers.X);
		Push16(_registers.Y);
		_registers.Y = DirectWord(kVariable);
		SetLow(_call.Read(Output(_registers.Y)));
		_registers.Y = static_cast<std::uint16_t>(_registers.Y + 1);
		SetDirectWord(kVariable, _registers.Y);
		_registers.Y = Pull16();
		_registers.X = DirectWord(kInvert);
		if (_registers.X != 0) {
			SetLow(Low() ^ 0xFFU);
		}
		_call.Write(Output(_registers.Y), Low());
		_registers.Y = static_cast<std::uint16_t>(_registers.Y + 1);
		_registers.X = static_cast<std::uint16_t>(Pull16() - 1);
	} while (_registers.X != 0);
}

void Cpu::Fill(std::uint8_t command) {
	auto store = [this] {
		_call.Write(Output(_registers.Y), Low());
		_registers.Y = static_cast<std::uint16_t>(_registers.Y + 1);
		_registers.X = static_cast<std::uint16_t>(_registers.X - 1);
	};
	switch (command) {
	case 0x20:
		Fetch(kByteFetch);
		do {
			store();
		} while (_registers.X != 0);
		return;
	case 0x40:
		SetDirectByte(kVariable, Fetch(kWordLowFetch));
		SetDirectByte(kVariable + 1, Fetch(kWordHighFetch));
		while (true) {
			SetLow(DirectByte(kVariable));
			store();
			if (_registers.X == 0) {
				return;
			}
			SetLow(DirectByte(kVariable + 1));
			store();
			if (_registers.X == 0) {
				return;
			}
		}
	case 0x60:
		Fetch(kIncrementFetch);
		do {
			_call.Write(Output(_registers.Y), Low());
			SetLow(Low() + 1U);
			_registers.Y = static_cast<std::uint16_t>(_registers.Y + 1);
			_registers.X = static_cast<std::uint16_t>(_registers.X - 1);
		} while (_registers.X != 0);
		return;
	default:
		do {
			Fetch(kDirectFetch);
			store();
		} while (_registers.X != 0);
		return;
	}
}

void Cpu::Run() {
	// PHP; PHB; SEP #$20; REP #$10; LDA DP_DecompSrc+2; PHA; PLB; STZ DP_DecompDictCopyBit+1; LDY #0
	Push8(_registers.P);
	Push8(_registers.DB);
	SetLow(DirectByte(kSource + 2));
	Push8(Low());
	_registers.DB = Pull8();
	SetDirectByte(kInvert + 1, 0);
	_registers.Y = 0;
	while (true) {
		std::uint8_t command = Fetch(kMainFetch);
		SetDirectByte(kVariable, command);
		if (command == 0xFF) {
			// PLB; PLP; RTL
			_registers.DB = Pull8();
			_registers.P = Pull8();
			break;
		}
		std::uint8_t bits = command & 0xE0U;
		if (bits == 0xE0) {
			// a long command: its bits from the next three, ten bits of count
			bits = static_cast<std::uint8_t>((unsigned{command} << 3U) & 0xE0U);
			Push8(bits);
			SetLow(command & 0x03U);
			_registers.A = static_cast<std::uint16_t>((unsigned{_registers.A} >> 8U) | (unsigned{Low()} << 8U));
			Fetch(kLongCountFetch);
		} else {
			Push8(bits);
			SetLow(0);
			_registers.A = static_cast<std::uint16_t>((unsigned{_registers.A} >> 8U) | (unsigned{Low()} << 8U));
			SetLow(command & 0x1FU);
		}
		// TAX; INX; PLA
		_registers.X = static_cast<std::uint16_t>(_registers.A + 1);
		bits = Pull8();
		SetLow(bits);
		if ((bits & 0x80U) == 0) {
			Fill(bits);
			continue;
		}
		bool sliding = bits >= 0xC0;
		SetLow(bits & 0x20U);
		SetDirectByte(kInvert, Low());
		if (sliding) {
			SetDirectByte(kVariable, Fetch(kSlidingFetch));
			SetDirectByte(kVariable + 1, 0);
			// REP #$20; TYA; SEC; SBC DP_DecompVar; STA DP_DecompVar
			_registers.A = static_cast<std::uint16_t>(_registers.Y - DirectWord(kVariable));
			SetDirectWord(kVariable, _registers.A);
		} else {
			SetDirectByte(kVariable, Fetch(kDictionaryLowFetch));
			SetDirectByte(kVariable + 1, Fetch(kDictionaryHighFetch));
		}
		Copy();
	}
	_call.SetRegisters(_registers);
	_call.ReturnFromLong();
}
} // namespace

void Decompress(snesport::NativeCall &call) {
	Cpu(call).Run();
}
} // namespace schmidt::guest

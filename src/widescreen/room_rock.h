#ifndef SCHMIDT_WIDESCREEN_ROOM_ROCK_H
#define SCHMIDT_WIDESCREEN_ROOM_ROCK_H

#include <snesport/machine.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>
#include <vector>

namespace schmidt {
// a block of the room, by column and row
struct BlockPlace final {
	int X = 0;
	int Y = 0;

	BlockPlace operator+(BlockPlace other) const {
		return {.X = X + other.X, .Y = Y + other.Y};
	}
	BlockPlace operator-(BlockPlace other) const {
		return {.X = X - other.X, .Y = Y - other.Y};
	}
};
// the four blocks beside one, then the four at its corners
inline constexpr std::array<BlockPlace, 8> kAround{{{-1, 0}, {1, 0}, {0, -1}, {0, 1}, {-1, -1}, {1, -1}, {-1, 1}, {1, 1}}};
inline constexpr std::size_t kSides = 4;

enum class Ground : std::uint8_t {
	// Samus passes
	Open,
	// solid with a picture
	Rock,
	// solid and black, or nearly
	Black,
	// doors, breakable blocks, and solid blocks that are no wall: a Chozo statue, a station
	Other,
};

// The solid ground a room is made of, read when the room is loaded: which of its blocks HiddenFill
// may build more wall from. A block is plain when it is no edge towards something open, and no lamp,
// pipe or other piece of another colour or more contrast than the rock the room has much of.
class RoomRock final {
  public:
	// the room in RAM, its tiles in VRAM and its colours in the target palette
	explicit RoomRock(const snesport::Machine &machine);

	// blocks across and down
	int Width() const {
		return _width;
	}
	int Height() const {
		return _height;
	}
	bool Inside(BlockPlace place) const {
		return place.X >= 0 && place.Y >= 0 && place.X < _width && place.Y < _height;
	}
	// whether the place tells what the room is like: inside it, and not blank in its top or bottom two
	// rows, where many rooms hold nothing because the console never shows it
	bool Tells(BlockPlace place) const {
		return Inside(place) && (GroundAt(place) != Ground::Black || (place.Y >= kUnseenRows && place.Y < _height - kUnseenRows));
	}
	// whether black lies one step beside a word's block: its picture fades out on that side, or the room
	// mostly holds black there
	bool GoesOnBlack(std::uint16_t word, BlockPlace step) const;
	// a place in the room's rows of blocks
	std::size_t Index(BlockPlace place) const {
		return (static_cast<std::size_t>(place.Y) * static_cast<std::size_t>(_width)) + static_cast<std::size_t>(place.X);
	}

	// the level data word there when the room was read, and what it is
	std::uint16_t WordAt(BlockPlace place) const {
		return _words[Index(place)];
	}
	Ground GroundAt(BlockPlace place) const {
		return _ground[Index(place)];
	}
	// what any level data word is
	Ground GroundOf(std::uint16_t word) const;
	// how many blocks away the nearest that is no rock is, 4 at most
	int DepthAt(BlockPlace place) const {
		return _depth[Index(place)];
	}
	bool PlainAt(BlockPlace place) const {
		return _plain[Index(place)] != 0;
	}
	// no edge and no busier than the rock, but of a colour the room has little of
	bool OnlyOtherColorAt(BlockPlace place) const {
		return _onlyOtherColor[Index(place)] != 0;
	}
	// how much of the plain rock is the block there, 0 to 1
	double ShareAt(BlockPlace place) const {
		return _shares[WordAt(place) & kNumber];
	}
	// whether two words' blocks are of about one colour
	bool AlikeInColor(std::uint16_t word, std::uint16_t other) const;
	// every place of a word's block, flips told apart
	std::span<const BlockPlace> PlacesOf(std::uint16_t word) const;
	// plain rock to start from, deep in the room's walls where it has some; empty without any rock
	std::span<const BlockPlace> Plain() const {
		return _plainPlaces;
	}
	// whether plain rock lies deep in the walls often enough to use nothing else
	bool HasDeepRock() const {
		return _hasDeepRock;
	}
	// far more black than rock lies within the room's walls
	bool IsBlackInside() const {
		return _blackInside;
	}
	// there is rock to build wall from: enough plain rock, or no more black than rock
	bool HasRockInside() const {
		return _hasRockInside;
	}
	// the room's black block, when every pixel of it is drawn; kNoBlock otherwise
	int BlackBlock() const {
		return _blackBlock;
	}
	static constexpr int kNoBlock = -1;

  private:
	// a level data word's block number, and with its flips
	static constexpr unsigned kNumber = 0x03FF;
	static constexpr unsigned kNumberAndFlips = 0x0FFF;
	static constexpr int kUnseenRows = 2;

	// a block's picture in three numbers per colour channel
	struct Look final {
		std::array<double, 3> Mean{};
		double Contrast = 0;
		int Brightest = 0;
		// which sides, in kAround's order, the picture fades to black on; none when it does on opposite
		// sides, as a pipe or a lone boulder
		std::array<bool, kSides> Fades{};
		bool Opaque = false;
	};

	int _width = 0;
	int _height = 0;
	std::vector<std::uint16_t> _words;
	std::vector<Ground> _ground;
	// by block number: spikes too often to be wall
	std::vector<std::uint8_t> _spikes;
	std::vector<int> _depth;
	std::vector<std::uint8_t> _plain;
	std::vector<std::uint8_t> _onlyOtherColor;
	// by block number
	std::vector<double> _shares;
	std::vector<BlockPlace> _plainPlaces;
	// by block number and flips
	std::vector<Look> _looks;
	std::vector<std::vector<BlockPlace>> _places;
	bool _hasDeepRock = false;
	bool _blackInside = false;
	// the tileset has black rock of its own and the room is made of it
	bool _hasOwnBlack = false;
	bool _hasRockInside = false;
	// blocks of black and of rock with nothing else around them
	std::size_t _black = 0;
	std::size_t _rock = 0;
	int _blackBlock = kNoBlock;

	void ReadLooks(const snesport::Machine &machine);
	void FindSpikes(const snesport::Machine &machine);
	void MeasureDepth();
	void JudgePlain();
	void JudgeBlack();
	static std::array<bool, kSides> FadingSides(std::span<const std::uint32_t> pixels);
	std::vector<BlockPlace> RockPlaces() const;
	// by block number: whether it mostly lies beside something that is no rock
	std::vector<std::uint8_t> EdgeBlocks(std::span<const BlockPlace> rock) const;
	// why a block looks like none of the rock the room has much of
	enum class Odd : std::uint8_t {
		No,
		Color,
		Busy,
	};
	// by block number and flips
	std::vector<Odd> OddBlocks(std::span<const BlockPlace> common) const;
	const Look &LookAt(BlockPlace place) const;
	// whether all blocks around are of the same ground, the room's outside too
	bool IsWithin(BlockPlace place) const;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_ROCK_H

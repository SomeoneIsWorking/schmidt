#include "widescreen/room_rock.h"

#include "game/guest_ram.h"
#include "game/level_tile.h"

#include <snesport/background_tile.h>

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <map>
#include <utility>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::kBlockPixels;
using snesport::kTileSize;

// a level data word's block type, its top four bits
inline constexpr unsigned kTypeShift = 12;
inline constexpr unsigned kSolid = 8;
inline constexpr unsigned kSpikes = 0xA;
// a block is no wall that is spikes in more than one place for this many where it is solid
inline constexpr int kSpikesShare = 4;
// Red Brinstar's floor of thorns, drawn on solid blocks
inline constexpr unsigned kRedBrinstar = 7;
inline constexpr std::array<unsigned, 4> kRedSpikes{0x1E0, 0x1E1, 0x1E2, 0x1E3};
// block numbers from here on are the tileset's own, those below every tileset has
inline constexpr unsigned kOwnBlocks = 0x100;
// air, slopes, spike air, special air, shootable air, unused air and bombable air
inline constexpr std::array<bool, 16> kOpen{true, true, true, true, true, false, true, true};
// solid blocks that are no wall: the parts of a Chozo statue, a station's arms, an elevator shaft's
// shaded sides, the trim along a frame's outside, and the crossed block level data holds where no camera comes
inline constexpr std::array<unsigned, 20> kNoWall{0x45, 0x46, 0x47, 0x48, 0x49, 0x59, 0x5A, 0x5B, 0x64, 0x65,
												  0x66, 0x67, 0x68, 0x69, 0x6C, 0x6D, 0x6E, 0x6F, 0x71, 0x3FF};

// the contrast of a block of one colour
inline constexpr double kEven = 0.5;
// the pixels at a block's side that are black where it fades out
inline constexpr int kFadePixels = 2;

inline constexpr int kDeepest = 4;
inline constexpr int kDeep = 2;
// the brightest channel value of a block that counts as black
inline constexpr int kBlackest = 24;
// a block is an edge when more than this share of its places lie beside something that is no rock
inline constexpr double kEdgeShare = 0.34;
// the rock a room has much of: this share of its deep rock, or of one screen's with enough of it
inline constexpr double kCommonShare = 0.08;
inline constexpr double kCommonOnScreen = 0.2;
inline constexpr std::size_t kScreenEnough = 40;
// how far from all of that a block's colour may be, against that colour's own strength
inline constexpr double kOtherColor = 0.33;
// the contrast three quarters of the rock stay under, and how much more a block may have
inline constexpr double kCalmShare = 0.75;
inline constexpr double kBusyTimes = 1.6;
inline constexpr double kBusyMore = 6;
inline constexpr std::size_t kDeepEnough = 12;
// a room is black inside with this many times more black within its walls than rock
inline constexpr std::size_t kBlackTimes = 4;
inline constexpr std::size_t kBlackEnough = 12;

using Color = std::array<double, 3>;

double Length(const Color &color) {
	return std::sqrt((color[0] * color[0]) + (color[1] * color[1]) + (color[2] * color[2]));
}

bool Alike(const Color &color, const Color &known) {
	return Length({color[0] - known[0], color[1] - known[1], color[2] - known[2]}) <= (Length(known) + 1) * kOtherColor;
}

double Median(std::vector<double> values) {
	auto middle = values.begin() + static_cast<std::ptrdiff_t>(values.size() / 2);
	std::ranges::nth_element(values, middle);
	return *middle;
}
} // namespace

RoomRock::RoomRock(const snesport::Machine &machine)
	: _width(machine.PeekWord(label::RoomWidthBlocks)), _height(machine.PeekWord(label::RoomHeightBlocks)),
	  _words(static_cast<std::size_t>(_width) * static_cast<std::size_t>(_height)), _looks(kNumberAndFlips + 1),
	  _places(kNumberAndFlips + 1) {
	for (std::size_t index = 0; index < _words.size(); index++) {
		_words[index] = machine.PeekWord(label::LevelData + static_cast<std::uint32_t>(index * 2));
	}
	for (int y = 0; y < _height; y++) {
		for (int x = 0; x < _width; x++) {
			_places[WordAt({.X = x, .Y = y}) & kNumberAndFlips].push_back({.X = x, .Y = y});
		}
	}
	ReadLooks(machine);
	FindSpikes(machine);
	_ground.reserve(_words.size());
	for (std::uint16_t word : _words) {
		_ground.push_back(GroundOf(word));
	}
	MeasureDepth();
	JudgeBlack();
	JudgePlain();
}

Ground RoomRock::GroundOf(std::uint16_t word) const {
	unsigned type = unsigned{word} >> kTypeShift;
	if (kOpen.at(type)) {
		return Ground::Open;
	}
	if (type != kSolid || _spikes[word & kNumber] != 0 || std::ranges::find(kNoWall, word & kNumber) != kNoWall.end()) {
		return Ground::Other;
	}
	return _looks[word & kNumberAndFlips].Brightest <= kBlackest ? Ground::Black : Ground::Rock;
}

bool RoomRock::AlikeInColor(std::uint16_t word, std::uint16_t other) const {
	return Alike(_looks[word & kNumberAndFlips].Mean, _looks[other & kNumberAndFlips].Mean);
}

bool RoomRock::GoesOnBlack(std::uint16_t word, BlockPlace step) const {
	for (std::size_t side = 0; side < kSides && _black >= kBlackEnough; side++) {
		if (kAround.at(side).X == step.X && kAround.at(side).Y == step.Y && _looks[word & kNumberAndFlips].Fades.at(side)) {
			return true;
		}
	}
	int black = 0;
	int rock = 0;
	for (BlockPlace place : PlacesOf(word)) {
		if (Tells(place + step)) {
			black += GroundAt(place + step) == Ground::Black ? 1 : 0;
			rock += GroundAt(place + step) == Ground::Rock ? 1 : 0;
		}
	}
	return black > rock;
}

std::span<const BlockPlace> RoomRock::PlacesOf(std::uint16_t word) const {
	return _places[word & kNumberAndFlips];
}

void RoomRock::FindSpikes(const snesport::Machine &machine) {
	std::vector<int> solid(kNumber + 1);
	std::vector<int> spikes(kNumber + 1);
	for (std::uint16_t word : _words) {
		unsigned type = unsigned{word} >> kTypeShift;
		solid[word & kNumber] += type == kSolid ? 1 : 0;
		spikes[word & kNumber] += type == kSpikes ? 1 : 0;
	}
	_spikes.resize(kNumber + 1);
	for (std::size_t number = 0; number < _spikes.size(); number++) {
		_spikes[number] = spikes[number] * kSpikesShare > solid[number] ? 1 : 0;
	}
	if (machine.Peek(label::RoomStates_tileset + machine.PeekWord(label::RoomStatePointer)) == kRedBrinstar) {
		std::ranges::fill(std::span(_spikes).subspan(kRedSpikes.front(), kRedSpikes.size()), std::uint8_t{1});
	}
}

void RoomRock::ReadLooks(const snesport::Machine &machine) {
	// the colours the room is fading to; the ones shown may be dark still
	std::array<std::uint16_t, snesport::kCgramColors> palette{};
	for (std::size_t index = 0; index < palette.size(); index++) {
		palette.at(index) = machine.PeekWord(label::TargetPalettes_BGP0 + static_cast<std::uint32_t>(index * 2));
	}
	constexpr auto kSide = static_cast<std::size_t>(kBlockPixels);
	std::array<std::uint32_t, kSide * kSide> pixels{};
	for (std::size_t block = 0; block < _looks.size(); block++) {
		for (int y = 0; y < kBlockPixels; y += kTileSize) {
			for (int x = 0; x < kBlockPixels; x += kTileSize) {
				std::uint16_t tile = guest::BlockTile(machine, static_cast<std::uint16_t>(block), {.X = x, .Y = y});
				auto at = std::span(pixels).subspan((static_cast<std::size_t>(y) * kSide) + static_cast<std::size_t>(x));
				// layer 1's tiles start at VRAM 0 in every room
				snesport::DrawTile4bpp(machine.Vram(), palette, 0, tile, at, kSide);
			}
		}
		Look &look = _looks[block];
		look.Fades = FadingSides(pixels);
		look.Opaque = std::ranges::find(pixels, 0U) == pixels.end();
		Color squares{};
		for (std::uint32_t pixel : pixels) {
			for (std::size_t channel = 0; channel < 3; channel++) {
				auto value = static_cast<int>((pixel >> (16U - (8U * static_cast<unsigned>(channel)))) & 0xFFU);
				look.Brightest = std::max(look.Brightest, value);
				look.Mean.at(channel) += value;
				squares.at(channel) += static_cast<double>(value) * value;
			}
		}
		for (std::size_t channel = 0; channel < 3; channel++) {
			look.Mean.at(channel) /= static_cast<double>(pixels.size());
			double mean = look.Mean.at(channel);
			look.Contrast += std::sqrt(std::max(0.0, (squares.at(channel) / static_cast<double>(pixels.size())) - (mean * mean))) / 3;
		}
	}
}

std::array<bool, kSides> RoomRock::FadingSides(std::span<const std::uint32_t> pixels) {
	auto dark = [&](BlockPlace from, BlockPlace to) {
		int sum = 0;
		int count = 0;
		for (int y = from.Y; y < to.Y; y++) {
			for (int x = from.X; x < to.X; x++) {
				std::uint32_t pixel = pixels[(static_cast<std::size_t>(y) * kBlockPixels) + static_cast<std::size_t>(x)];
				sum += static_cast<int>(std::max({(pixel >> 16U) & 0xFFU, (pixel >> 8U) & 0xFFU, pixel & 0xFFU}));
				count++;
			}
		}
		return sum <= count * kBlackest;
	};
	constexpr int kFar = kBlockPixels - kFadePixels;
	std::array<bool, kSides> sides{
		dark({.X = 0, .Y = 0}, {.X = kFadePixels, .Y = kBlockPixels}), dark({.X = kFar, .Y = 0}, {.X = kBlockPixels, .Y = kBlockPixels}),
		dark({.X = 0, .Y = 0}, {.X = kBlockPixels, .Y = kFadePixels}), dark({.X = 0, .Y = kFar}, {.X = kBlockPixels, .Y = kBlockPixels})};
	bool across = sides[0] && sides[1];
	bool down = sides[2] && sides[3];
	return across || down ? std::array<bool, kSides>{} : sides;
}

void RoomRock::MeasureDepth() {
	_depth.resize(_ground.size());
	std::ranges::transform(_ground, _depth.begin(), [](Ground ground) {
		return ground == Ground::Rock ? kDeepest : 0;
	});
	for (int step = 1; step < kDeepest; step++) {
		std::vector<int> before = _depth;
		for (int y = 0; y < _height; y++) {
			for (int x = 0; x < _width; x++) {
				BlockPlace place{.X = x, .Y = y};
				for (BlockPlace aside : kAround) {
					if (Tells(place + aside)) {
						_depth[Index(place)] = std::min(_depth[Index(place)], before[Index(place + aside)] + 1);
					}
				}
			}
		}
	}
}

std::vector<BlockPlace> RoomRock::RockPlaces() const {
	std::vector<BlockPlace> rock;
	for (int y = 0; y < _height; y++) {
		for (int x = 0; x < _width; x++) {
			if (GroundAt({.X = x, .Y = y}) == Ground::Rock) {
				rock.push_back({.X = x, .Y = y});
			}
		}
	}
	return rock;
}

std::vector<std::uint8_t> RoomRock::EdgeBlocks(std::span<const BlockPlace> rock) const {
	std::vector<int> all(kNumber + 1);
	std::vector<int> facing(kNumber + 1);
	for (BlockPlace place : rock) {
		unsigned number = WordAt(place) & kNumber;
		all[number]++;
		facing[number] += std::any_of(kAround.begin(), kAround.begin() + kSides, [&](BlockPlace aside) {
			return Tells(place + aside) && GroundAt(place + aside) != Ground::Rock;
		});
	}
	std::vector<std::uint8_t> edges(kNumber + 1);
	for (std::size_t number = 0; number < edges.size(); number++) {
		// a boulder drawn dark on one side is no edge in a room without black rock
		bool fades = _black >= kBlackEnough && std::ranges::find(_looks[number].Fades, true) != _looks[number].Fades.end();
		edges[number] = fades || facing[number] > all[number] * kEdgeShare ? 1 : 0;
	}
	return edges;
}

const RoomRock::Look &RoomRock::LookAt(BlockPlace place) const {
	return _looks[WordAt(place) & kNumberAndFlips];
}

std::vector<RoomRock::Odd> RoomRock::OddBlocks(std::span<const BlockPlace> common) const {
	std::vector<Color> colors;
	Color middle{};
	for (std::size_t channel = 0; channel < 3; channel++) {
		std::vector<double> values;
		values.reserve(common.size());
		for (BlockPlace place : common) {
			values.push_back(LookAt(place).Mean.at(channel));
		}
		middle.at(channel) = Median(std::move(values));
	}
	colors.push_back(middle);
	std::map<unsigned, std::size_t> inRoom;
	std::map<std::pair<int, int>, std::map<unsigned, std::size_t>> onScreens;
	constexpr int kScreenBlocks = guest::kScreenPixels / kBlockPixels;
	for (BlockPlace place : common) {
		unsigned number = WordAt(place) & kNumber;
		inRoom[number]++;
		onScreens[{place.X / kScreenBlocks, place.Y / kScreenBlocks}][number]++;
	}
	auto addCommon = [&](const std::map<unsigned, std::size_t> &counts, double from) {
		for (auto [number, count] : counts) {
			if (static_cast<double>(count) >= from) {
				colors.push_back(_looks[number].Mean);
			}
		}
	};
	addCommon(inRoom, static_cast<double>(common.size()) * kCommonShare);
	for (const auto &[screen, counts] : onScreens) {
		std::size_t blocks = 0;
		for (auto [number, count] : counts) {
			blocks += count;
		}
		if (blocks >= kScreenEnough) {
			addCommon(counts, static_cast<double>(blocks) * kCommonOnScreen);
		}
	}
	std::vector<double> contrasts;
	contrasts.reserve(common.size());
	for (BlockPlace place : common) {
		contrasts.push_back(LookAt(place).Contrast);
	}
	std::ranges::sort(contrasts);
	double calm = contrasts[static_cast<std::size_t>(static_cast<double>(contrasts.size() - 1) * kCalmShare)];

	std::vector<Odd> odd(_looks.size());
	for (std::size_t block = 0; block < odd.size(); block++) {
		const Look &look = _looks[block];
		bool known = std::ranges::any_of(colors, [&](const Color &color) {
			return Alike(look.Mean, color);
		});
		if (look.Contrast > (calm * kBusyTimes) + kBusyMore) {
			odd[block] = Odd::Busy;
		} else if (!known) {
			odd[block] = Odd::Color;
		}
	}
	return odd;
}

void RoomRock::JudgePlain() {
	_plain.assign(_words.size(), 0);
	_onlyOtherColor.assign(_words.size(), 0);
	_shares.assign(kNumber + 1, 0);
	std::vector<BlockPlace> rock = RockPlaces();
	if (rock.empty()) {
		return;
	}
	std::vector<std::uint8_t> edges = EdgeBlocks(rock);
	std::vector<BlockPlace> inner;
	std::ranges::copy_if(rock, std::back_inserter(inner), [&](BlockPlace place) {
		return DepthAt(place) >= kDeep && edges[WordAt(place) & kNumber] == 0;
	});
	std::vector<Odd> odd = OddBlocks(inner.empty() ? rock : inner);
	for (BlockPlace place : rock) {
		std::uint16_t word = WordAt(place);
		if (edges[word & kNumber] == 0) {
			_plain[Index(place)] = odd[word & kNumberAndFlips] == Odd::No ? 1 : 0;
			_onlyOtherColor[Index(place)] = odd[word & kNumberAndFlips] == Odd::Color ? 1 : 0;
		}
	}
	auto takePlain = [&](const std::vector<BlockPlace> &from) {
		_plainPlaces.clear();
		std::ranges::copy_if(from, std::back_inserter(_plainPlaces), [&](BlockPlace place) {
			return PlainAt(place);
		});
	};
	takePlain(inner);
	_hasDeepRock = _plainPlaces.size() >= kDeepEnough;
	if (!_hasDeepRock) {
		takePlain(rock);
	}
	if (_plainPlaces.empty()) {
		// a room of nothing but frames and girders: any of them that does not fade out
		std::ranges::copy_if(rock, std::back_inserter(_plainPlaces), [&](BlockPlace place) {
			return std::ranges::find(LookAt(place).Fades, true) == LookAt(place).Fades.end();
		});
	}
	_hasRockInside = _hasDeepRock || (!_plainPlaces.empty() && !_hasOwnBlack && _rock >= _black);
	for (BlockPlace place : _plainPlaces) {
		_shares[WordAt(place) & kNumber] += 1.0 / static_cast<double>(_plainPlaces.size());
	}
}

bool RoomRock::IsWithin(BlockPlace place) const {
	return std::ranges::all_of(kAround, [&](BlockPlace aside) {
		return !Tells(place + aside) || GroundAt(place + aside) == GroundAt(place);
	});
}

void RoomRock::JudgeBlack() {
	std::size_t black = 0;
	std::size_t rock = 0;
	std::size_t ownBlack = 0;
	std::map<std::uint16_t, int> blocks;
	for (int y = 0; y < _height; y++) {
		for (int x = 0; x < _width; x++) {
			BlockPlace place{.X = x, .Y = y};
			Ground ground = GroundAt(place);
			black += ground == Ground::Black && Tells(place) && IsWithin(place) ? 1U : 0U;
			rock += ground == Ground::Rock && IsWithin(place) ? 1U : 0U;
			if (ground == Ground::Black) {
				blocks[WordAt(place)]++;
				ownBlack += (WordAt(place) & kNumber) >= kOwnBlocks ? 1U : 0U;
			}
		}
	}
	_blackInside = black >= kBlackEnough && black > rock * kBlackTimes;
	_hasOwnBlack = ownBlack >= kBlackEnough;
	_black = black;
	_rock = rock;
	auto most = std::ranges::max_element(blocks, {}, &std::pair<const std::uint16_t, int>::second);
	if (most != blocks.end() && _looks[most->first & kNumberAndFlips].Opaque && _looks[most->first & kNumberAndFlips].Contrast < kEven) {
		_blackBlock = most->first;
	}
}
} // namespace schmidt

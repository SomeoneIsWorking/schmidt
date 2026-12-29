#include "widescreen/hidden_fill.h"

#include "game/guest_ram.h"

#include <algorithm>
#include <array>
#include <limits>

namespace schmidt {
namespace {
namespace label = guest::label;
using guest::kBlockPixels;

// a tilemap word's priority bit
inline constexpr std::uint16_t kInFront = 0x2000;
inline constexpr unsigned kNumberAndFlips = 0x0FFF;

// a match beside a block weighs more than one at its corner
inline constexpr std::array<int, kAround.size()> kWeights{4, 4, 4, 4, 1, 1, 1, 1};
// how a source's surroundings score against the cell's, per weight, in points
inline constexpr int kSameBlock = 300;
inline constexpr int kSameOpening = 200;
inline constexpr int kOtherOpening = -200;
inline constexpr int kRockAtOpening = -500;
inline constexpr int kOpeningAtRock = -600;
inline constexpr int kOutsideAtRock = -100;
inline constexpr int kOutsideAtOpening = -300;
// and the source itself
inline constexpr int kPerDepth = 200;
inline constexpr int kDepthCounted = 3;
inline constexpr int kNotPlain = -6000;
// of another colour than the shown rock the wall grows from
inline constexpr int kOtherColor = -1500;
// were all plain rock that block
inline constexpr double kWholeShare = 500;
inline constexpr int kNotDeep = -1200;
inline constexpr int kDeep = 2;
inline constexpr int kPerCopy = -40;
inline constexpr int kCopiesCounted = 8;
inline constexpr std::uint32_t kChanceValues = 100;
inline constexpr double kChancePoints = 1.67;

// places tried where a neighbour's block lies elsewhere in the room, per neighbour, and of plain rock
inline constexpr std::size_t kTriedPerBlock = 24;
inline constexpr std::size_t kTriedPlain = 24;
// the wall is black throughout when one in this many of the shown ends is
inline constexpr int kEndsPerBlack = 3;
// first cells of the wall settle on rock or black as most within this many blocks do, in this many passes
inline constexpr int kEvenReach = 4;
inline constexpr int kEvenPasses = 3;
// passes that take out thin tongues between rock and black
inline constexpr int kSmoothPasses = 3;
// wall within this many blocks of a block newly shown is built again
inline constexpr int kRebuilt = 2;

// the same number for the same place each time, spread like chance
std::uint32_t Chance(int x, int y, std::uint32_t salt) {
	std::uint32_t value =
		(static_cast<std::uint32_t>(x) * 374761393U) + (static_cast<std::uint32_t>(y) * 668265263U) + (salt * 2147483647U);
	value = (value ^ (value >> 13U)) * 1274126177U;
	return value ^ (value >> 16U);
}

bool IsOpening(Ground ground) {
	return ground == Ground::Open || ground == Ground::Black;
}
} // namespace

void HiddenFill::Follow(const snesport::Machine &machine, const RoomMatte &matte, const RoomReach &reach) {
	if (!guest::ShowsRoom(machine)) {
		_rock.reset();
		return;
	}
	if (!guest::HoldsRoomTiles(machine)) {
		return;
	}
	bool entered = !_rock;
	if (entered) {
		_rock = std::make_unique<RoomRock>(machine);
		_cells.assign(static_cast<std::size_t>(Columns()) * static_cast<std::size_t>(Rows()), Cell{});
		_copies.assign(static_cast<std::size_t>(_rock->Width()) * static_cast<std::size_t>(_rock->Height()), 0);
	}
	std::vector<std::uint8_t> scrolls(std::size_t{machine.PeekWord(label::RoomWidthScrolls)} *
									  std::size_t{machine.PeekWord(label::RoomHeightScrolls)});
	for (std::size_t index = 0; index < scrolls.size(); index++) {
		scrolls[index] = machine.Peek(label::Scrolls + static_cast<std::uint32_t>(index));
	}
	if (!entered && scrolls == _scrolls && reach.Version() == _reachVersion) {
		return;
	}
	_scrolls = std::move(scrolls);
	_reachVersion = reach.Version();
	Grow(machine, matte, reach);
}

std::optional<std::uint16_t> HiddenFill::Tile(const snesport::Machine &machine, guest::RoomPoint point) const {
	if (IsBlack(point)) {
		return std::nullopt;
	}
	// a block's pixel left of or above the room counts from the block's own corner too
	constexpr int kPast = kBeyond * kBlockPixels;
	guest::RoomPoint inBlock{.X = (std::max(point.X, -kPast) + kPast) % kBlockPixels,
							 .Y = (std::max(point.Y, -kPast) + kPast) % kBlockPixels};
	return guest::BlockTile(machine, static_cast<std::uint16_t>(CellAt(point).Block), inBlock) | kInFront;
}

bool HiddenFill::IsBlack(guest::RoomPoint point) const {
	return !_rock || CellAt(point).Shown || CellAt(point).Block == kNothing;
}

bool HiddenFill::Shows(guest::RoomPoint point) const {
	return !_rock || CellAt(point).Shown;
}

bool HiddenFill::OnGrid(BlockPlace place) const {
	return place.X >= -kBeyond && place.Y >= -kBeyond && place.X < _rock->Width() + kBeyond && place.Y < _rock->Height() + kBeyond;
}

std::size_t HiddenFill::CellIndex(BlockPlace place) const {
	return (static_cast<std::size_t>(place.Y + kBeyond) * static_cast<std::size_t>(Columns())) +
		   static_cast<std::size_t>(place.X + kBeyond);
}

const HiddenFill::Cell &HiddenFill::CellAt(guest::RoomPoint point) const {
	auto block = [](int position, int count) {
		return (std::clamp(position, -kBeyond * kBlockPixels, ((count + kBeyond) * kBlockPixels) - 1) + (kBeyond * kBlockPixels)) /
				   kBlockPixels -
			   kBeyond;
	};
	return _cells[CellIndex({.X = block(point.X, _rock->Width()), .Y = block(point.Y, _rock->Height())})];
}

void HiddenFill::TakeShown(const snesport::Machine &machine, const RoomMatte &matte, const RoomReach &reach) {
	std::vector<BlockPlace> newlyShown;
	_lowestShown = 0;
	for (int y = 0; y < _rock->Height(); y++) {
		for (int x = 0; x < _rock->Width(); x++) {
			BlockPlace place{.X = x, .Y = y};
			guest::RoomPoint point{.X = x * kBlockPixels, .Y = y * kBlockPixels};
			Cell &cell = _cells[CellIndex(place)];
			auto word = machine.PeekWord(label::LevelData + static_cast<std::uint32_t>(_rock->Index(place) * 2));
			Ground ground = _rock->GroundOf(word);
			bool shown = matte.Shows(machine, point) && (reach.Shows(point) || !reach.ReachesAny()) && !matte.BelowCamera(machine, point) &&
						 (ground != Ground::Black || !matte.UnderHud(machine, point));
			if (shown) {
				if (!cell.Shown) {
					newlyShown.push_back(place);
				}
				_lowestShown = std::max(_lowestShown, point.Y + kBlockPixels);
				cell = {.Block = word, .Kind = ground, .Shown = true, .Source = place};
			} else if (cell.Shown) {
				cell = Cell{};
			}
		}
	}
	for (BlockPlace place : newlyShown) {
		for (int y = place.Y - kRebuilt; y <= place.Y + kRebuilt; y++) {
			for (int x = place.X - kRebuilt; x <= place.X + kRebuilt; x++) {
				if (OnGrid({.X = x, .Y = y}) && !_cells[CellIndex({.X = x, .Y = y})].Shown) {
					_cells[CellIndex({.X = x, .Y = y})] = Cell{};
				}
			}
		}
	}
}

bool HiddenFill::GoesOnBlack() const {
	if (!_rock->HasRockInside()) {
		return true;
	}
	if (!_rock->IsBlackInside()) {
		return false;
	}
	// the shown blocks at the left and right ends of what is shown
	int ends = 0;
	int black = 0;
	for (int y = 0; y < _rock->Height(); y++) {
		for (int x = 0; x < _rock->Width(); x++) {
			const Cell &cell = _cells[CellIndex({.X = x, .Y = y})];
			bool end = !_cells[CellIndex({.X = x - 1, .Y = y})].Shown || !_cells[CellIndex({.X = x + 1, .Y = y})].Shown;
			if (cell.Shown && end && cell.Kind != Ground::Open) {
				ends++;
				black += cell.Kind == Ground::Black ? 1 : 0;
			}
		}
	}
	return black * kEndsPerBlack >= ends;
}

HiddenFill::Vote HiddenFill::AskNeighbours(BlockPlace place) const {
	Vote vote;
	for (std::size_t side = 0; side < kSides; side++) {
		BlockPlace next = place + kAround.at(side);
		if (!OnGrid(next) || _cells[CellIndex(next)].Block == kNothing) {
			continue;
		}
		const Cell &neighbour = _cells[CellIndex(next)];
		vote.Beside = true;
		if (neighbour.Kind == Ground::Black) {
			vote.Black++;
		} else if (neighbour.Kind == Ground::Rock) {
			// an edge that has black there elsewhere in the room has it here too
			bool black = _rock->GoesOnBlack(static_cast<std::uint16_t>(neighbour.Block), place - next);
			(black ? vote.Black : vote.Rock)++;
			if (vote.Home == kNothing) {
				// trim along a frame's edge says nothing of the rock behind it
				bool rock = _rock->PlainAt(neighbour.Source) || _rock->OnlyOtherColorAt(neighbour.Source);
				vote.Home = !neighbour.Shown ? neighbour.Home : (rock ? neighbour.Block : kNothing);
			}
		}
	}
	return vote;
}

void HiddenFill::EvenKinds(const std::vector<BlockPlace> &first) {
	// 1 rock, -1 black, 0 no first cell or one that does not know
	std::vector<int> says(_cells.size());
	for (BlockPlace place : first) {
		Vote vote = AskNeighbours(place);
		says[CellIndex(place)] = vote.Black > vote.Rock ? -1 : (vote.Rock > 0 ? 1 : 0);
	}
	for (int pass = 0; pass < kEvenPasses; pass++) {
		std::vector<int> before = says;
		for (BlockPlace place : first) {
			int sum = 0;
			for (int y = place.Y - kEvenReach; y <= place.Y + kEvenReach; y++) {
				for (int x = place.X - kEvenReach; x <= place.X + kEvenReach; x++) {
					sum += OnGrid({.X = x, .Y = y}) ? before[CellIndex({.X = x, .Y = y})] : 0;
				}
			}
			if (sum != 0) {
				says[CellIndex(place)] = sum > 0 ? 1 : -1;
			}
		}
	}
	for (BlockPlace place : first) {
		_cells[CellIndex(place)].Kind = says[CellIndex(place)] < 0 ? Ground::Black : Ground::Rock;
	}
}

std::vector<BlockPlace> HiddenFill::PlanCells(bool allBlack) {
	std::vector<BlockPlace> order;
	std::vector<int> distance(_cells.size(), kNothing);
	for (int y = -kBeyond; y < _rock->Height() + kBeyond; y++) {
		for (int x = -kBeyond; x < _rock->Width() + kBeyond; x++) {
			BlockPlace place{.X = x, .Y = y};
			Cell &cell = _cells[CellIndex(place)];
			if (cell.Block != kNothing) {
				continue;
			}
			Vote vote = AskNeighbours(place);
			if (vote.Beside) {
				cell.Home = vote.Home;
				cell.Kind = Ground::Black;
				distance[CellIndex(place)] = 1;
				order.push_back(place);
			}
		}
	}
	if (!allBlack) {
		EvenKinds(order);
	}
	for (std::size_t next = 0; next < order.size(); next++) {
		BlockPlace from = order[next];
		int steps = distance[CellIndex(from)];
		if (steps >= kBeyond) {
			continue;
		}
		for (std::size_t side = 0; side < kSides; side++) {
			BlockPlace place = from + kAround.at(side);
			if (!OnGrid(place) || distance[CellIndex(place)] != kNothing || _cells[CellIndex(place)].Block != kNothing) {
				continue;
			}
			_cells[CellIndex(place)].Kind = _cells[CellIndex(from)].Kind;
			_cells[CellIndex(place)].Home = _cells[CellIndex(from)].Home;
			distance[CellIndex(place)] = steps + 1;
			order.push_back(place);
		}
	}
	return order;
}

void HiddenFill::SmoothKinds(const std::vector<BlockPlace> &order) {
	std::vector<std::uint8_t> planned(_cells.size());
	for (BlockPlace place : order) {
		planned[CellIndex(place)] = 1;
	}
	for (int pass = 0; pass < kSmoothPasses; pass++) {
		std::vector<BlockPlace> turned;
		for (BlockPlace place : order) {
			int around = 0;
			int others = 0;
			for (BlockPlace aside : kAround) {
				if (OnGrid(place + aside) && planned[CellIndex(place + aside)] != 0) {
					around++;
					others += _cells[CellIndex(place + aside)].Kind != _cells[CellIndex(place)].Kind ? 1 : 0;
				}
			}
			// more than three in five
			if (others * 5 > around * 3) {
				turned.push_back(place);
			}
		}
		for (BlockPlace place : turned) {
			Ground &kind = _cells[CellIndex(place)].Kind;
			kind = kind == Ground::Black ? Ground::Rock : Ground::Black;
		}
	}
}

std::vector<BlockPlace> HiddenFill::Candidates(BlockPlace place) const {
	std::vector<BlockPlace> sources;
	auto add = [&](BlockPlace source) {
		if (_rock->Inside(source) && _rock->GroundAt(source) == Ground::Rock) {
			sources.push_back(source);
		}
	};
	for (std::size_t side = 0; side < kAround.size(); side++) {
		BlockPlace aside = kAround.at(side);
		if (!OnGrid(place + aside)) {
			continue;
		}
		const Cell &beside = _cells[CellIndex(place + aside)];
		if (beside.Block == kNothing) {
			continue;
		}
		// what goes on from where the neighbour comes from, then from where its block lies elsewhere
		add(beside.Source - aside);
		if (side < kSides) {
			auto places = _rock->PlacesOf(static_cast<std::uint16_t>(beside.Block));
			for (std::size_t tried = 0; tried < std::min(kTriedPerBlock, places.size()); tried++) {
				add(places[Chance(place.X, place.Y, static_cast<std::uint32_t>(tried)) % places.size()] - aside);
			}
		}
	}
	auto plain = _rock->Plain();
	for (std::size_t tried = 0; tried < kTriedPlain; tried++) {
		add(plain[Chance(place.X, place.Y, static_cast<std::uint32_t>(99 + tried)) % plain.size()]);
	}
	return sources;
}

int HiddenFill::Score(BlockPlace place, BlockPlace source, bool atEdge) const {
	int score = kPerDepth * std::min(_rock->DepthAt(source), kDepthCounted);
	int home = _cells[CellIndex(place)].Home;
	bool goesOn = home != kNothing && _rock->AlikeInColor(_rock->WordAt(source), static_cast<std::uint16_t>(home));
	score += goesOn || home == kNothing ? 0 : kOtherColor;
	score += static_cast<int>(_rock->ShareAt(source) * kWholeShare);
	if (!atEdge) {
		// rock the room has little of goes on where the wall grows from it
		bool plain = _rock->PlainAt(source) || (goesOn && _rock->OnlyOtherColorAt(source) && _rock->DepthAt(source) >= kDeep);
		score += plain ? 0 : kNotPlain;
		score += _rock->HasDeepRock() && _rock->DepthAt(source) < kDeep ? kNotDeep : 0;
	}
	for (std::size_t side = 0; side < kAround.size(); side++) {
		BlockPlace aside = kAround.at(side);
		if (!OnGrid(place + aside)) {
			continue;
		}
		const Cell &beside = _cells[CellIndex(place + aside)];
		int points = 0;
		if (!_rock->Tells(source + aside)) {
			points = IsOpening(beside.Kind) ? kOutsideAtOpening : kOutsideAtRock;
		} else {
			Ground there = _rock->GroundAt(source + aside);
			if (IsOpening(beside.Kind)) {
				points = there == beside.Kind ? kSameOpening : (IsOpening(there) ? kOtherOpening : kRockAtOpening);
			} else if (IsOpening(there)) {
				points = kOpeningAtRock;
			} else if (beside.Block != kNothing && ((_rock->WordAt(source + aside) ^ unsigned(beside.Block)) & kNumberAndFlips) == 0) {
				points = kSameBlock;
			}
		}
		score += points * kWeights.at(side);
	}
	score += static_cast<int>(Chance((place.X * 7) + source.X, (place.Y * 13) + source.Y, 0) % kChanceValues * kChancePoints);
	return score + (kPerCopy * std::min(_copies[_rock->Index(source)], kCopiesCounted));
}

void HiddenFill::PlaceRock(BlockPlace place) {
	bool atEdge = std::ranges::any_of(kAround, [&](BlockPlace aside) {
		return OnGrid(place + aside) && IsOpening(_cells[CellIndex(place + aside)].Kind);
	});
	int best = std::numeric_limits<int>::min();
	BlockPlace chosen;
	for (BlockPlace source : Candidates(place)) {
		int score = Score(place, source, atEdge);
		if (score > best) {
			best = score;
			chosen = source;
		}
	}
	Cell &cell = _cells[CellIndex(place)];
	if (cell.Home == kNothing) {
		// beside a door: like the wall that reached here first
		cell.Home = _rock->WordAt(chosen);
	}
	cell.Block = _rock->WordAt(chosen);
	cell.Source = chosen;
	_copies[_rock->Index(chosen)]++;
}

void HiddenFill::Grow(const snesport::Machine &machine, const RoomMatte &matte, const RoomReach &reach) {
	TakeShown(machine, matte, reach);
	bool allBlack = GoesOnBlack();
	std::vector<BlockPlace> order = PlanCells(allBlack);
	if (!allBlack) {
		SmoothKinds(order);
	}
	for (BlockPlace place : order) {
		Cell &cell = _cells[CellIndex(place)];
		if (cell.Kind == Ground::Black || _rock->Plain().empty()) {
			cell.Block = _rock->BlackBlock();
		} else {
			PlaceRock(place);
		}
	}
}
} // namespace schmidt

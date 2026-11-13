#include "ui/hud_overlay.h"

#include <array>
#include <cmath>
#include <numbers>

namespace schmidt {
namespace {
// sizes are game pixels
inline constexpr float kInset = 4.0F;
inline constexpr float kPad = 2.0F;
inline constexpr float kEnergyDigitWidth = 5.0F;
inline constexpr float kEnergyDigitHeight = 8.0F;
inline constexpr float kCountDigitWidth = 4.0F;
inline constexpr float kCountDigitHeight = 6.0F;
inline constexpr float kDigitGap = 1.0F;
inline constexpr float kTankSize = 3.0F;
inline constexpr float kTankPitch = 4.0F;
inline constexpr int kTanksPerRow = 7;
inline constexpr int kTankRows = 2;
inline constexpr float kReserveHeight = 1.5F;
inline constexpr float kIconSize = 8.0F;
inline constexpr float kHighlight = 0.75F;
inline constexpr float kMinimapWidth = 40.0F;
inline constexpr float kMinimapHeight = 24.0F;
inline constexpr int kEnergyDigits = 2;
inline constexpr int kMissileDigits = 3;
inline constexpr int kAmmoDigits = 2;
inline constexpr int kDiscSides = 16;
inline constexpr int kDecimal = 10;
inline constexpr Uint8 kMinimapAlpha = 220;

inline constexpr SDL_Color kPanel{0, 0, 0, 120};
inline constexpr SDL_Color kText{240, 240, 240, 255};
inline constexpr SDL_Color kTankFull{224, 64, 152, 255};
inline constexpr SDL_Color kTankEmpty{80, 60, 75, 255};
inline constexpr SDL_Color kReserveLit{90, 230, 90, 255};
inline constexpr SDL_Color kReserveEmpty{70, 110, 70, 255};
inline constexpr SDL_Color kSelected{250, 220, 60, 255};
inline constexpr SDL_Color kMissileBody{210, 210, 220, 255};
inline constexpr SDL_Color kSuperBody{80, 200, 90, 255};
inline constexpr SDL_Color kWarhead{230, 70, 60, 255};
inline constexpr SDL_Color kBombOuter{240, 150, 40, 255};
inline constexpr SDL_Color kBombInner{255, 230, 120, 255};
inline constexpr SDL_Color kGrapple{120, 200, 255, 255};
inline constexpr SDL_Color kXray{255, 240, 160, 200};

// segments a (top), b, c, d (bottom), e, f, g (middle), bit 0 is a
inline constexpr std::array<Uint8, kDecimal> kSegments{0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F};
inline constexpr unsigned kSegmentA = 0x01;
inline constexpr unsigned kSegmentB = 0x02;
inline constexpr unsigned kSegmentC = 0x04;
inline constexpr unsigned kSegmentD = 0x08;
inline constexpr unsigned kSegmentE = 0x10;
inline constexpr unsigned kSegmentF = 0x20;
inline constexpr unsigned kSegmentG = 0x40;

constexpr float kColourScale = 255.0F;
} // namespace

void HudOverlay::Draw(SDL_Renderer *renderer, const HudState &hud, SDL_FRect picture, SDL_FPoint unit, SDL_Texture *frame,
					  SDL_FRect minimap) {
	_renderer = renderer;
	_origin = {picture.x, picture.y};
	_unit = unit;
	SDL_SetRenderDrawBlendMode(_renderer, SDL_BLENDMODE_BLEND);
	Energy(hud, kInset, kInset);
	float x = kInset + (2 * kPad) + (kEnergyDigits * (kEnergyDigitWidth + kDigitGap)) + (kTankPitch * kTanksPerRow) + kInset;
	x = Item(HudState::Item::Missiles, hud.Missiles, kMissileDigits, hud.Selected == HudState::Item::Missiles, x, kInset);
	x = Item(HudState::Item::SuperMissiles, hud.SuperMissiles, kAmmoDigits, hud.Selected == HudState::Item::SuperMissiles, x, kInset);
	x = Item(HudState::Item::PowerBombs, hud.PowerBombs, kAmmoDigits, hud.Selected == HudState::Item::PowerBombs, x, kInset);
	if (hud.Grapple) {
		x = Item(HudState::Item::Grapple, 0, 0, hud.Selected == HudState::Item::Grapple, x, kInset);
	}
	if (hud.Xray) {
		Item(HudState::Item::Xray, 0, 0, hud.Selected == HudState::Item::Xray, x, kInset);
	}

	float mapX = (picture.w / unit.x) - kInset - kMinimapWidth;
	Colour(kPanel);
	Rect(mapX - kPad, kInset - kPad, kMinimapWidth + (2 * kPad), kMinimapHeight + (2 * kPad));
	SDL_FRect target{_origin.x + (mapX * unit.x), _origin.y + (kInset * unit.y), kMinimapWidth * unit.x, kMinimapHeight * unit.y};
	SDL_SetTextureBlendMode(frame, SDL_BLENDMODE_BLEND);
	SDL_SetTextureAlphaMod(frame, kMinimapAlpha);
	SDL_RenderTexture(_renderer, frame, &minimap, &target);
	SDL_SetTextureAlphaMod(frame, SDL_ALPHA_OPAQUE);
	SDL_SetTextureBlendMode(frame, SDL_BLENDMODE_NONE);
}

void HudOverlay::Energy(const HudState &hud, float x, float y) {
	float digitsWidth = kEnergyDigits * (kEnergyDigitWidth + kDigitGap);
	float tanksWidth = kTankPitch * kTanksPerRow;
	Colour(kPanel);
	Rect(x - kPad, y - kPad, digitsWidth + tanksWidth + (3 * kPad), kEnergyDigitHeight + (2 * kPad));
	Colour(kText);
	Number({.Value = hud.EnergyDigits, .Places = kEnergyDigits}, {x, y, kEnergyDigitWidth, kEnergyDigitHeight});
	float tanksX = x + digitsWidth + kPad;
	for (int tank = 0; tank < hud.Tanks && tank < kTanksPerRow * kTankRows; tank++) {
		Colour(tank < hud.FullTanks ? kTankFull : kTankEmpty);
		int row = tank / kTanksPerRow;
		int column = tank % kTanksPerRow;
		Rect(tanksX + (kTankPitch * static_cast<float>(column)), y + (kTankPitch * static_cast<float>(row)), kTankSize, kTankSize);
	}
	if (hud.AutoReserve) {
		Colour(hud.ReserveHoldsEnergy ? kReserveLit : kReserveEmpty);
		Rect(tanksX, y + kEnergyDigitHeight - kReserveHeight, tanksWidth - (kTankPitch - kTankSize), kReserveHeight);
	}
}

float HudOverlay::Item(HudState::Item item, std::optional<int> count, int digits, bool selected, float x, float y) {
	if (!count) {
		return x;
	}
	float width = kIconSize + (digits > 0 ? kPad + (static_cast<float>(digits) * (kCountDigitWidth + kDigitGap)) - kDigitGap : 0.0F);
	Colour(kPanel);
	Rect(x - kPad, y - kPad, width + (2 * kPad), kIconSize + (2 * kPad));
	if (selected) {
		Colour(kSelected);
		Outline(x - kPad, y - kPad, width + (2 * kPad), kIconSize + (2 * kPad), kHighlight);
	}
	Icon(item, x, y);
	if (digits > 0) {
		Colour(kText);
		Number({.Value = *count, .Places = digits},
			   {x + kIconSize + kPad, y + ((kIconSize - kCountDigitHeight) / 2), kCountDigitWidth, kCountDigitHeight});
	}
	return x + width + (2 * kPad) + kPad;
}

void HudOverlay::Icon(HudState::Item item, float x, float y) {
	switch (item) {
	case HudState::Item::Missiles:
	case HudState::Item::SuperMissiles:
		Colour(item == HudState::Item::Missiles ? kMissileBody : kSuperBody);
		Rect(x + 1, y + 3, 5, 2);
		Rect(x, y + 2, 1, 4);
		Colour(kWarhead);
		Triangle({x + 6, y + 2}, {x + 8, y + 4}, {x + 6, y + 6});
		return;
	case HudState::Item::PowerBombs:
		Colour(kBombOuter);
		Disc({x + 4, y + 4}, 3.5F);
		Colour(kBombInner);
		Disc({x + 4, y + 4}, 1.5F);
		return;
	case HudState::Item::Grapple:
		Colour(kGrapple);
		Disc({x + 1.5F, y + 6.5F}, 1.0F);
		Disc({x + 3.5F, y + 4.5F}, 1.0F);
		Rect(x + 4, y + 1, 4, 1);
		Rect(x + 7, y + 1, 1, 3);
		Rect(x + 4, y + 1, 1, 3);
		return;
	case HudState::Item::Xray:
		Colour(kXray);
		Triangle({x, y + 4}, {x + 8, y}, {x + 8, y + 8});
		return;
	case HudState::Item::None:
		return;
	}
}

void HudOverlay::Number(Counter counter, SDL_FRect box) {
	int divisor = 1;
	for (int place = 1; place < counter.Places; place++) {
		divisor *= kDecimal;
	}
	for (; divisor > 0; divisor /= kDecimal) {
		Digit((counter.Value / divisor) % kDecimal, box);
		box.x += box.w + kDigitGap;
	}
}

void HudOverlay::Digit(int value, SDL_FRect box) {
	float x = box.x;
	float y = box.y;
	float width = box.w;
	float height = box.h;
	unsigned segments = kSegments.at(static_cast<std::size_t>(value));
	float thick = width / 4;
	float half = height / 2;
	if ((segments & kSegmentA) != 0) {
		Rect(x, y, width, thick);
	}
	if ((segments & kSegmentB) != 0) {
		Rect(x + width - thick, y, thick, half);
	}
	if ((segments & kSegmentC) != 0) {
		Rect(x + width - thick, y + half, thick, half);
	}
	if ((segments & kSegmentD) != 0) {
		Rect(x, y + height - thick, width, thick);
	}
	if ((segments & kSegmentE) != 0) {
		Rect(x, y + half, thick, half);
	}
	if ((segments & kSegmentF) != 0) {
		Rect(x, y, thick, half);
	}
	if ((segments & kSegmentG) != 0) {
		Rect(x, y + half - (thick / 2), width, thick);
	}
}

void HudOverlay::Colour(SDL_Color colour) {
	SDL_SetRenderDrawColor(_renderer, colour.r, colour.g, colour.b, colour.a);
	_colour = {static_cast<float>(colour.r) / kColourScale, static_cast<float>(colour.g) / kColourScale,
			   static_cast<float>(colour.b) / kColourScale, static_cast<float>(colour.a) / kColourScale};
}

void HudOverlay::Rect(float x, float y, float width, float height) {
	SDL_FRect rect{_origin.x + (x * _unit.x), _origin.y + (y * _unit.y), width * _unit.x, height * _unit.y};
	SDL_RenderFillRect(_renderer, &rect);
}

void HudOverlay::Outline(float x, float y, float width, float height, float thickness) {
	Rect(x, y, width, thickness);
	Rect(x, y + height - thickness, width, thickness);
	Rect(x, y, thickness, height);
	Rect(x + width - thickness, y, thickness, height);
}

void HudOverlay::Triangle(SDL_FPoint a, SDL_FPoint b, SDL_FPoint c) {
	std::array<SDL_Vertex, 3> vertices{};
	std::array corners{a, b, c};
	for (std::size_t i = 0; i < vertices.size(); i++) {
		vertices.at(i).position = {_origin.x + (corners.at(i).x * _unit.x), _origin.y + (corners.at(i).y * _unit.y)};
		vertices.at(i).color = _colour;
	}
	SDL_RenderGeometry(_renderer, nullptr, vertices.data(), static_cast<int>(vertices.size()), nullptr, 0);
}

void HudOverlay::Disc(SDL_FPoint centre, float radius) {
	constexpr float kTurn = 2.0F * std::numbers::pi_v<float>;
	for (int side = 0; side < kDiscSides; side++) {
		float from = kTurn * static_cast<float>(side) / kDiscSides;
		float to = kTurn * static_cast<float>(side + 1) / kDiscSides;
		Triangle(centre, {centre.x + (radius * std::cos(from)), centre.y + (radius * std::sin(from))},
				 {centre.x + (radius * std::cos(to)), centre.y + (radius * std::sin(to))});
	}
}
} // namespace schmidt

#ifndef SCHMIDT_GAME_HUD_STATE_H
#define SCHMIDT_GAME_HUD_STATE_H

#include <snesport/machine.h>

#include <cstdint>
#include <optional>

namespace schmidt {
// What the game's HUD shows, by the rules of HandleHUDTilemap_PausedAndRunning and
// InitialiseHUD_GameLoading, read from WRAM.
struct HudState final {
	enum class Item : std::uint8_t {
		None,
		Missiles,
		SuperMissiles,
		PowerBombs,
		Grapple,
		Xray,
	};

	// energy tanks Samus has, of which Full are full; the digits show Energy % 100
	int Tanks = 0;
	int FullTanks = 0;
	int EnergyDigits = 0;
	// the AUTO tag, lit while the reserve holds energy
	bool AutoReserve = false;
	bool ReserveHoldsEnergy = false;
	// an ammo count is shown once its maximum is not zero
	std::optional<int> Missiles;
	std::optional<int> SuperMissiles;
	std::optional<int> PowerBombs;
	bool Grapple = false;
	bool Xray = false;
	Item Selected = Item::None;

	static HudState Read(const snesport::Machine &machine);
};
} // namespace schmidt

#endif // SCHMIDT_GAME_HUD_STATE_H

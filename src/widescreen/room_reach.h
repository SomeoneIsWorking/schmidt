#ifndef SCHMIDT_WIDESCREEN_ROOM_REACH_H
#define SCHMIDT_WIDESCREEN_ROOM_REACH_H

#include "game/level_tile.h"

#include <snesport/machine.h>

#include <cstddef>
#include <cstdint>
#include <vector>

namespace schmidt {
// What the view beyond the game's own screen may show for the secrets' sake (plan 0017): the
// blocks the cartridge's camera could show from any block Samus can now get to in the room. The
// reach is flooded from Samus's block through passable blocks (air, slopes, the air kinds);
// solid blocks, doors, spikes and every breakable block (shot, bomb, crumble and speed, grapple)
// bound it, so a secret behind a wall stays hidden until the wall is broken and its blocks turn to
// air. The camera keeps Samus near the middle of its 256 by 224 pixels, so the blocks within
// kCameraBlocksX and kCameraBlocksY of the reach show.
class RoomReach final {
  public:
	static constexpr int kCameraBlocksX = 10;
	static constexpr int kCameraBlocksY = 8;
	// once per emulated frame before it runs: floods again when the room, its blocks or Samus's
	// place outside the last reach say so
	void Advance(const snesport::Machine &machine);

	// whether a room pixel is within the camera's reach; everything is while no reach is known (no
	// room on screen)
	bool Shows(guest::RoomPoint point) const;

	// whether there is a reach: there is none while Samus is in no passable block, as in a glass tube
	bool ReachesAny() const {
		return !_known || _reachesAny;
	}

	// another number each time what is shown may have changed
	std::uint32_t Version() const {
		return _version;
	}

  private:
	bool _known = false;
	bool _reachesAny = false;
	std::uint32_t _version = 0;
	std::uint16_t _room = 0;
	std::uint32_t _blocksHash = 0;
	int _width = 0;
	int _height = 0;
	// per block: reached by the flood, and shown (within the camera's reach of a reached block)
	std::vector<std::uint8_t> _reached;
	std::vector<std::uint8_t> _shown;

	void Flood(const snesport::Machine &machine, int samusX, int samusY);
	// the blocks the flood starts from: Samus's, or the nearest passable ones while she stands in a door
	std::vector<std::size_t> Seeds(const std::vector<std::uint8_t> &passable, int samusX, int samusY) const;
	std::size_t Index(int x, int y) const;
	bool Reached(int x, int y) const;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_REACH_H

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
	// Opacity() of a point drawn at full brightness, as RoomMatte::kOpaque
	static constexpr int kOpaque = 256;

	// once per emulated frame before it runs: floods again when the room, its blocks or Samus's
	// place outside the last reach say so
	void Advance(const snesport::Machine &machine);

	// 0 (hidden) to kOpaque at a room pixel, blended between neighbouring blocks so the edge of what
	// shows ramps over a block; everything shows while no reach is known (no room on screen)
	int Opacity(guest::RoomPoint point) const;

  private:
	bool _known = false;
	std::uint16_t _room = 0;
	std::uint32_t _blocksHash = 0;
	int _width = 0;
	int _height = 0;
	// per block: reached by the flood, and shown (within the camera's reach of a reached block)
	std::vector<std::uint8_t> _reached;
	std::vector<std::uint8_t> _shown;

	void Flood(const snesport::Machine &machine, int samusX, int samusY);
	std::size_t Index(int x, int y) const;
	bool Reached(int x, int y) const;
	bool Shown(int x, int y) const;
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_ROOM_REACH_H

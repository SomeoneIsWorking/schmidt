#ifndef SCHMIDT_WIDESCREEN_NEXT_ROOM_WORKER_H
#define SCHMIDT_WIDESCREEN_NEXT_ROOM_WORKER_H

#include "game/room_catalog.h"
#include "widescreen/next_room_camera.h"

#include <atomic>
#include <condition_variable>
#include <cstdint>
#include <mutex>
#include <optional>
#include <span>
#include <thread>
#include <vector>

namespace schmidt {
// Takes room portraits beside the game, on a thread of its own, one batch at a time.
class NextRoomWorker final {
  public:
	struct Result final {
		// the door entry the room was entered through
		std::uint16_t Entry = 0;
		// none when the room did not come up
		std::optional<RoomPortrait> Portrait;
	};

	explicit NextRoomWorker(std::span<const std::uint8_t> rom);
	~NextRoomWorker();

	NextRoomWorker(const NextRoomWorker &) = delete;
	NextRoomWorker &operator=(const NextRoomWorker &) = delete;
	NextRoomWorker(NextRoomWorker &&) = delete;
	NextRoomWorker &operator=(NextRoomWorker &&) = delete;

	// the rooms, each through its entry door, in this order, from one state in main gameplay; only
	// while not Busy()
	void Ask(std::vector<std::uint8_t> state, std::vector<Room> rooms);
	// drops what is still to be taken; the rooms not reached give no result
	void CallOff();
	bool Busy();
	// what was taken since the last call
	std::vector<Result> Collect();
	// until the batch is done
	void Wait();

  private:
	NextRoomCamera _camera;
	std::mutex _mutex;
	std::condition_variable _changed;
	// a batch waiting to be taken, or being taken while _busy
	std::vector<std::uint8_t> _state;
	std::vector<Room> _rooms;
	std::vector<Result> _results;
	bool _busy = false;
	bool _ending = false;
	std::atomic<bool> _callOff = false;
	std::thread _thread;

	void Work();
};
} // namespace schmidt

#endif // SCHMIDT_WIDESCREEN_NEXT_ROOM_WORKER_H

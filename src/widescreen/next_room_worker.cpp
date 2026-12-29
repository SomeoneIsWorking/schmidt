#include "widescreen/next_room_worker.h"

#include <lucent/log.h>

#include <exception>
#include <stdexcept>
#include <utility>

namespace schmidt {
NextRoomWorker::NextRoomWorker(std::span<const std::uint8_t> rom)
	: _camera(rom), _thread([this] {
		  Work();
	  }) {
}

NextRoomWorker::~NextRoomWorker() {
	{
		std::scoped_lock lock(_mutex);
		_ending = true;
		_callOff = true;
	}
	_changed.notify_all();
	_thread.join();
}

void NextRoomWorker::Ask(std::vector<std::uint8_t> state, std::vector<Room> rooms) {
	{
		std::scoped_lock lock(_mutex);
		if (_busy) {
			throw std::logic_error("next room portraits asked for while a batch is being taken");
		}
		_state = std::move(state);
		_rooms = std::move(rooms);
		_callOff = false;
		_busy = true;
	}
	_changed.notify_all();
}

void NextRoomWorker::CallOff() {
	_callOff = true;
}

bool NextRoomWorker::Busy() {
	std::scoped_lock lock(_mutex);
	return _busy;
}

std::vector<NextRoomWorker::Result> NextRoomWorker::Collect() {
	std::scoped_lock lock(_mutex);
	return std::exchange(_results, {});
}

void NextRoomWorker::Wait() {
	std::unique_lock lock(_mutex);
	_changed.wait(lock, [this] {
		return !_busy;
	});
}

void NextRoomWorker::Work() {
	std::unique_lock lock(_mutex);
	while (true) {
		_changed.wait(lock, [this] {
			return _busy || _ending;
		});
		if (_ending) {
			return;
		}
		std::vector<std::uint8_t> state = std::move(_state);
		std::vector<Room> rooms = std::move(_rooms);
		lock.unlock();
		for (const Room &room : rooms) {
			std::optional<RoomPortrait> portrait;
			try {
				portrait = _camera.Take(state, room, _callOff);
			} catch (const std::exception &failure) {
				lucent::error("rooms", "no portrait of room ${:04X}: {}", room.Header, failure.what());
			}
			if (_callOff) {
				break;
			}
			std::scoped_lock done(_mutex);
			_results.push_back({.Entry = room.EntryDoor, .Portrait = std::move(portrait)});
		}
		lock.lock();
		_busy = false;
		_changed.notify_all();
	}
}
} // namespace schmidt

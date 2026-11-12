#ifndef SCHMIDTH_SESSION_FRAME_PACER_H
#define SCHMIDTH_SESSION_FRAME_PACER_H

#include <cstdint>

namespace schmidth {
// Holds the loop to the console's own frame rate, and the per-frame audio sample count that
// keeps the output rate exact over time.
class FramePacer final {
  public:
	FramePacer(bool pal, int sampleRate);

	void WaitForNextFrame();
	int SamplesThisFrame();

  private:
	double _framesPerSecond;
	double _samplesPerFrame;
	double _sampleRemainder = 0.0;
	std::uint64_t _nextFrameNs = 0;
};
} // namespace schmidth

#endif // SCHMIDTH_SESSION_FRAME_PACER_H

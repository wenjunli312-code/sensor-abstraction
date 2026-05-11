#include "sensor_abstraction/camera.h"

#include <chrono>
#include <cstdlib>

namespace sensor_abstraction {

CameraSensor::CameraSensor(uint32_t width, uint32_t height, uint32_t channels) {
    image_.width    = width;
    image_.height   = height;
    image_.channels = channels;
    image_.pixels.resize(static_cast<size_t>(width) * height * channels, 0);
}

void CameraSensor::update() {
    using namespace std::chrono;
    timestamp_ms_ = static_cast<uint64_t>(
        duration_cast<milliseconds>(system_clock::now().time_since_epoch()).count());

    // Stub: fill with pseudo-random noise to simulate a live frame.
    for (auto& px : image_.pixels) {
        px = static_cast<uint8_t>(std::rand() % 256);
    }
}

CameraFrame CameraSensor::getFrame() const {
    CameraFrame frame;
    frame.image = image_;
    frame.timestamp_ms = timestamp_ms_;
    return frame;
}

} // namespace sensor_abstraction

// Note: Updated for OpenBuilder compare test

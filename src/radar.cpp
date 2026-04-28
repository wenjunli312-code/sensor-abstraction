#include "sensor_abstraction/radar.h"

#include <chrono>
#include <cstdlib>

namespace sensor_abstraction {

RadarSensor::RadarSensor(size_t max_detections) : max_detections_(max_detections) {
    detections_.reserve(max_detections_);
}

void RadarSensor::update() {
    using namespace std::chrono;
    timestamp_ms_ = static_cast<uint64_t>(
        duration_cast<milliseconds>(system_clock::now().time_since_epoch()).count());

    // Stub: generate random detections.
    size_t count = static_cast<size_t>(std::rand()) % (max_detections_ + 1);
    detections_.resize(count);
    for (auto& det : detections_) {
        det.range    = static_cast<float>(std::rand() % 20000) / 100.0f; // 0–200 m
        det.angle    = static_cast<float>(std::rand() % 6284)  / 1000.0f - 3.142f; // -π..π
        det.velocity = static_cast<float>(std::rand() % 6000)  / 100.0f - 30.0f;   // -30..30 m/s
    }
}

} // namespace sensor_abstraction

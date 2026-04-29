#include "sensor_abstraction/lidar.h"

#include <chrono>
#include <cstdlib>

namespace sensor_abstraction {

LidarSensor::LidarSensor(size_t max_points) : max_points_(max_points) {
    cloud_.reserve(max_points_);
}

void LidarSensor::update() {
    using namespace std::chrono;
    timestamp_ms_ = static_cast<uint64_t>(
        duration_cast<milliseconds>(system_clock::now().time_since_epoch()).count());

    // Stub: generate a random point cloud up to max_points_.
    size_t count = static_cast<size_t>(std::rand()) % (max_points_ + 1);
    cloud_.resize(count);
    for (auto& pt : cloud_) {
        pt.x         = static_cast<float>(std::rand() % 10000) / 100.0f - 50.0f;
        pt.y         = static_cast<float>(std::rand() % 10000) / 100.0f - 50.0f;
        pt.z         = static_cast<float>(std::rand() % 500)   / 100.0f;
        pt.intensity = static_cast<float>(std::rand() % 256)   / 255.0f;
    }
}

LidarFrame LidarSensor::getFrame() const {
    LidarFrame frame;
    frame.cloud = cloud_;
    frame.timestamp_ms = timestamp_ms_;
    return frame;
}

} // namespace sensor_abstraction

#pragma once

#include "lidar_point.h"
#include <cstdint>
#include <vector>

namespace sensor_abstraction {

// Frame data produced by a LiDAR sensor.
// Unlike LidarSensor (device), LidarFrame is the data container.
struct LidarFrame {
    uint64_t timestamp_ms = 0;

    const std::vector<LidarPoint>& points() const { return cloud; }

    std::vector<LidarPoint> cloud;
};

} // namespace sensor_abstraction
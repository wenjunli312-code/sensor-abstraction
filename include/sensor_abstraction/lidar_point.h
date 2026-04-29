#pragma once

#include <cstdint>

namespace sensor_abstraction {

struct LidarPoint {
    float x         = 0.0f;
    float y         = 0.0f;
    float z         = 0.0f;
    float intensity = 0.0f;
};

} // namespace sensor_abstraction
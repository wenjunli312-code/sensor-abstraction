#pragma once

#include "sensor_base.h"
#include <vector>

namespace sensor_abstraction {

struct LidarPoint {
    float x         = 0.0f;
    float y         = 0.0f;
    float z         = 0.0f;
    float intensity = 0.0f;
};

class LidarSensor : public SensorBase {
public:
    explicit LidarSensor(size_t max_points = 1024);

    void update() override;

    const std::vector<LidarPoint>& getData() const { return cloud_; }

private:
    size_t max_points_;
    std::vector<LidarPoint> cloud_;
};

} // namespace sensor_abstraction

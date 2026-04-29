#pragma once

#include "lidar_point.h"
#include "lidar_frame.h"
#include "sensor_base.h"
#include <vector>

namespace sensor_abstraction {

class LidarSensor : public SensorBase {
public:
    explicit LidarSensor(size_t max_points = 1024);

    void update() override;

    const std::vector<LidarPoint>& getData() const { return cloud_; }

    // Produce a LidarFrame from current sensor state
    LidarFrame getFrame() const;

private:
    size_t max_points_;
    std::vector<LidarPoint> cloud_;
};

} // namespace sensor_abstraction
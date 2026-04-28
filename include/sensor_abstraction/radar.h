#pragma once

#include "sensor_base.h"
#include <vector>

namespace sensor_abstraction {

struct RadarDetection {
    float range    = 0.0f; // meters
    float angle    = 0.0f; // radians
    float velocity = 0.0f; // m/s (positive = approaching)
};

class RadarSensor : public SensorBase {
public:
    explicit RadarSensor(size_t max_detections = 64);

    void update() override;

    const std::vector<RadarDetection>& getData() const { return detections_; }

private:
    size_t max_detections_;
    std::vector<RadarDetection> detections_;
};

} // namespace sensor_abstraction

#pragma once

#include <cstdint>

namespace sensor_abstraction {

class SensorBase {
public:
    virtual ~SensorBase() = default;

    // Update the sensor — fetch/simulate new data
    virtual void update() = 0;

    // Return the timestamp (milliseconds since epoch) of the last update
    uint64_t getTimestamp() const { return timestamp_ms_; }

protected:
    uint64_t timestamp_ms_ = 0;
};

} // namespace sensor_abstraction

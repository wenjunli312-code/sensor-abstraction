#pragma once

#include "sensor_base.h"
#include <cstdint>
#include <vector>

namespace sensor_abstraction {

struct ImageData {
    uint32_t width  = 0;
    uint32_t height = 0;
    uint32_t channels = 3;       // e.g. RGB
    std::vector<uint8_t> pixels; // row-major, size = width * height * channels
};

class CameraSensor : public SensorBase {
public:
    CameraSensor(uint32_t width, uint32_t height, uint32_t channels = 3);

    void update() override;

    const ImageData& getData() const { return image_; }

private:
    ImageData image_;
};

} // namespace sensor_abstraction

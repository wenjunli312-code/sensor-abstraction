#pragma once

#include "image_data.h"
#include <cstdint>

namespace sensor_abstraction {

// Frame data produced by a camera sensor.
// Unlike CameraSensor (which is the device), CameraFrame is the data container.
struct CameraFrame {
    uint32_t width() const { return image.width; }
    uint32_t height() const { return image.height; }
    uint32_t channels() const { return image.channels; }
    const uint8_t* data() const { return image.pixels.data(); }
    uint64_t timestamp_ms = 0;

    ImageData image;
};

} // namespace sensor_abstraction
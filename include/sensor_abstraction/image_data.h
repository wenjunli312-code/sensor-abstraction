#pragma once

#include <cstdint>
#include <vector>

namespace sensor_abstraction {

// Raw image buffer — width/height/channels + pixel data.
struct ImageData {
    uint32_t width = 0;
    uint32_t height = 0;
    uint32_t channels = 3;  // e.g. RGB
    std::vector<uint8_t> pixels;  // row-major, size = width * height * channels
};

} // namespace sensor_abstraction
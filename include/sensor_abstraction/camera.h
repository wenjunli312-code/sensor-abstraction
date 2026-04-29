#pragma once

#include "camera_frame.h"
#include "image_data.h"
#include "sensor_base.h"

namespace sensor_abstraction {

class CameraSensor : public SensorBase {
public:
    CameraSensor(uint32_t width, uint32_t height, uint32_t channels = 3);

    void update() override;

    const ImageData& getData() const { return image_; }

    // Produce a CameraFrame from current sensor state
    CameraFrame getFrame() const;

private:
    ImageData image_;
};

} // namespace sensor_abstraction
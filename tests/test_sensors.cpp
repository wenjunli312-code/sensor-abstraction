#include "sensor_abstraction/camera.h"
#include "sensor_abstraction/lidar.h"
#include "sensor_abstraction/radar.h"

#include <cassert>
#include <cstdio>

using namespace sensor_abstraction;

static void test_camera() {
    CameraSensor cam(640, 480);
    assert(cam.getTimestamp() == 0);

    cam.update();
    assert(cam.getTimestamp() > 0);

    const auto& img = cam.getData();
    assert(img.width == 640);
    assert(img.height == 480);
    assert(img.channels == 3);
    assert(img.pixels.size() == 640u * 480u * 3u);

    std::puts("PASS: camera");
}

static void test_lidar() {
    LidarSensor lidar(512);
    assert(lidar.getTimestamp() == 0);

    lidar.update();
    assert(lidar.getTimestamp() > 0);
    assert(lidar.getData().size() <= 512u);

    std::puts("PASS: lidar");
}

static void test_radar() {
    RadarSensor radar(32);
    assert(radar.getTimestamp() == 0);

    radar.update();
    assert(radar.getTimestamp() > 0);
    assert(radar.getData().size() <= 32u);

    std::puts("PASS: radar");
}

int main() {
    test_camera();
    test_lidar();
    test_radar();
    std::puts("All tests passed.");
    return 0;
}

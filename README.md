# sensor-abstraction

A C++ sensor abstraction library for the OpenBuilder demo project. Provides a unified interface for camera, LiDAR, and radar sensors used in autonomous perception pipelines.

## Overview

- `SensorBase` — abstract base class with `update()`, `getData()`, and timestamp support
- `CameraSensor` — image data (width, height, pixel buffer)
- `LidarSensor` — point cloud data (x, y, z, intensity)
- `RadarSensor` — detection data (range, angle, velocity)

## Dependencies

- [common-utils](https://github.com/wenjunli312-code/common-utils)

## Build

```bash
cmake -B build
cmake --build build
cmake --install build
```

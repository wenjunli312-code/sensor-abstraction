cmake_minimum_required(VERSION 3.16)
project(sensor-abstraction VERSION 1.0.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(common-utils REQUIRED)

add_library(sensor_abstraction STATIC
    src/sensor_base.cpp
    src/camera.cpp
    src/lidar.cpp
    src/radar.cpp
)

target_include_directories(sensor_abstraction
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)

target_link_libraries(sensor_abstraction
    PUBLIC common-utils::common_utils
)

install(TARGETS sensor_abstraction
    EXPORT sensor_abstraction_targets
    ARCHIVE DESTINATION lib
)

install(DIRECTORY include/sensor_abstraction/
    DESTINATION include/sensor_abstraction
)

install(EXPORT sensor_abstraction_targets
    FILE sensor_abstractionTargets.cmake
    NAMESPACE sensor_abstraction::
    DESTINATION lib/cmake/sensor_abstraction
)

# Tests
enable_testing()
add_subdirectory(tests)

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

# CMake config for downstream find_package
include(CMakePackageConfigHelpers)
configure_package_config_file(
    ${CMAKE_CURRENT_SOURCE_DIR}/cmake/sensor_abstractionConfig.cmake.in
    ${CMAKE_CURRENT_BINARY_DIR}/sensor-abstractionConfig.cmake
    INSTALL_DESTINATION lib/cmake/sensor-abstraction
)
write_basic_package_version_file(
    ${CMAKE_CURRENT_BINARY_DIR}/sensor-abstractionConfigVersion.cmake
    VERSION ${PROJECT_VERSION}
    COMPATIBILITY SameMajorVersion
)
install(FILES
    ${CMAKE_CURRENT_BINARY_DIR}/sensor-abstractionConfig.cmake
    ${CMAKE_CURRENT_BINARY_DIR}/sensor-abstractionConfigVersion.cmake
    DESTINATION lib/cmake/sensor-abstraction
)
install(EXPORT sensor_abstraction_targets
    FILE sensor_abstractionTargets.cmake
    NAMESPACE sensor_abstraction::
    DESTINATION lib/cmake/sensor-abstraction
)

# Tests
enable_testing()
add_subdirectory(tests)

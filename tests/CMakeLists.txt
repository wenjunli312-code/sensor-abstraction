add_executable(test_sensors test_sensors.cpp)

target_link_libraries(test_sensors PRIVATE sensor_abstraction)

add_test(NAME test_sensors COMMAND test_sensors)

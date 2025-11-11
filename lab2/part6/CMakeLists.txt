cmake_minimum_required(VERSION 3.10)

project(float)

add_executable(floatx floatx.c)
add_executable(roundToEven roundToEven.c)
target_link_libraries(roundToEven m)
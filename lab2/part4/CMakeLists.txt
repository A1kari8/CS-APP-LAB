cmake_minimum_required(VERSION 3.10)

project(to)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED True)

add_executable(cs_atoi cs_atoi.c)
add_executable(cs_atof cs_atof.c)
add_executable(cs_ftoa cs_ftoa.c)
add_executable(cs_itoa cs_itoa.c)

target_link_libraries(cs_ftoa m)
target_link_libraries(cs_atof m)


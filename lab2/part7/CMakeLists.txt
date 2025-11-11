cmake_minimum_required(VERSION 3.10)

project(balanced)

add_executable(balanced balanced.c)
target_link_libraries(balanced m)
cmake_minimum_required(VERSION 3.10)
project(camera_demo)

set(CMAKE_CXX_STANDARD 17)

find_package(Eigen3 REQUIRED)

add_executable(camera_demo main.cpp)

target_link_libraries(camera_demo Eigen3::Eigen)
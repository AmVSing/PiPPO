cmake_minimum_required(VERSION 3.20)
project(FishSim LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Eigen3 REQUIRED NO_MODULE)

add_library(simulation STATIC
    src/simulation/fish.cpp
)

target_include_directories(simulation PRIVATE src)
target_link_libraries(simulation PRIVATE Eigen3::Eigen)

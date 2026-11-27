cmake_minimum_required(VERSION 3.16)

project(FloodMonitor)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(FloodMonitor
    src/main.cpp
    src/FloodMonitor.cpp
)

target_include_directories(FloodMonitor PRIVATE include)
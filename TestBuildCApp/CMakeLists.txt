cmake_minimum_required(VERSION 3.16)

project(FloodMonitor)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(CURL REQUIRED)

add_executable(FloodMonitor
    src/main.cpp
    src/FloodMonitor.cpp
    src/NtfyClient.cpp
)

target_include_directories(FloodMonitor PRIVATE include)

target_link_libraries(FloodMonitor PRIVATE CURL::libcurl)
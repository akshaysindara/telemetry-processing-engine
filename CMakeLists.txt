cmake_minimum_required(VERSION 3.10)
project(TelemetryEngine)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

include_directories(include)

add_executable(telemetry_engine src/main.cpp src/EMAFilter.cpp)
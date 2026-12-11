cmake_minimum_required(VERSION 4.3)
project(c20_modules)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_SCAN_FOR_MODULES ON)
add_executable(c20_modules main.cpp
        )

target_sources(c20_modules
        PRIVATE
        FILE_SET CXX_MODULES
        TYPE CXX_MODULES
        FILES
        math.cppm
)
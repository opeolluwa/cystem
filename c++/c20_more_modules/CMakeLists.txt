cmake_minimum_required(VERSION 4.3)
project(c20_more_modules LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(c20_more_modules main.cpp
        Student.cppm
        Student.cpp)

target_sources( ${PROJECT_NAME}
        PRIVATE
        FILE_SET CXX_MODULES
        FILES
            Student.cppm
)
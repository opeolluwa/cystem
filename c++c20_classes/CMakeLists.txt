cmake_minimum_required(VERSION 4.4)
project(c__c20_classes)

set(CMAKE_CXX_STANDARD 23)

add_executable(c__c20_classes main.cpp
        Student.cpp
        Cube.cpp
        Box.cpp)

target_sources(
        ${PROJECT_NAME}
        PUBLIC
        FILE_SET CXX_MODULES FILES
        Student.cppm
        Cube.cppm
        Box.cppm
)
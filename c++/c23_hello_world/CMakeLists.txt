cmake_minimum_required(VERSION 4.4)

# These must be set before project(), while CXX is being enabled.
set(CMAKE_EXPERIMENTAL_CXX_IMPORT_STD "f35a9ac6-8463-4d38-8eec-5d6008153e7d") # CMake 4.4.2
set(CMAKE_CXX_STANDARD_LIBRARY "libc++")
if(EXISTS "/opt/homebrew/opt/llvm/lib/c++/libc++.modules.json")
    set(CMAKE_CXX_STDLIB_MODULES_JSON "/opt/homebrew/opt/llvm/lib/c++/libc++.modules.json")
endif()

project(c23_hello_world LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_MODULE_STD ON)

add_executable(c23_hello_world main.cpp)

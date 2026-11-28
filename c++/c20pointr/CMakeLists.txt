cmake_minimum_required(VERSION 3.16)

project(c20pointr LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(c20pointr main.cpp)

include(GNUInstallDirs)
install(TARGETS c20pointr
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

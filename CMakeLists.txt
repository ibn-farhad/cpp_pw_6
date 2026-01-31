cmake_minimum_required( VERSION 3.27)
project(
    OverloadingOperators
    VERSION 0.0.1
    DESCRIPTION "C++ Overloading"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)

# set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_BUILD_TYPE Debug)

# Executable file
add_executable(overload)


set(sources
    src/matrix.h
    src/matrix.cpp
    src/main.cpp
)

target_sources(overload PRIVATE ${sources})

target_include_directories(overload
    PRIVATE
        "$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}>"
        "$<BUILD_INTERFACE:${CMAKE_CURRENT_BINARY_DIR}>"
)

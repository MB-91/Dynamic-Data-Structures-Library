cmake_minimum_required(VERSION 3.10)
project(DynamicDataStructuresLibrary VERSION 1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include directory for header files
include_directories(${CMAKE_SOURCE_DIR}/include)

# Executable for tests
add_executable(run_tests tests/test_main.cpp)

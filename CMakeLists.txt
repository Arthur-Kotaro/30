cmake_minimum_required(VERSION 3.30)
project(30)

set(CMAKE_CXX_STANDARD 20)



set(BUILD_CPR_TESTS OFF)
set(CPR_BUILD_TESTS OFF)
set(CMAKE_USE_OPENSSL OFF)
set(CPR_ENABLE_SSL OFF)


set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})

include(FetchContent)
#FetchContent_Declare(cpr GIT_REPOSITORY https://github.com/libcpr/cpr.git
#        GIT_TAG da40186618909b1a7363d4e4495aa899c6e0eb75.12.0) # Replace with your desired git commit from: https://github.com/libcpr/cpr/releases
FetchContent_Declare(cpr GIT_REPOSITORY https://github.com/libcpr/cpr.git
        GIT_TAG)

FetchContent_MakeAvailable(cpr)
add_executable(TASK_30 main.cpp)
target_link_libraries(TASK_30 PRIVATE cpr::cpr)
cmake_minimum_required(VERSION 3.30)
project(30 VERSION 1.0.0 LANGUAGES C CXX)


set(CMAKE_CXX_STANDARD 20)



set(BUILD_CPR_TESTS OFF)
set(CPR_BUILD_TESTS OFF)
set(CMAKE_USE_OPENSSL OFF)
set(CPR_ENABLE_SSL OFF)


set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})

include(FetchContent)

FetchContent_Declare(cpr GIT_REPOSITORY https://github.com/libcpr/cpr.git GIT_TAG)

FetchContent_MakeAvailable(cpr)



add_subdirectory(1)
add_subdirectory(2)
add_subdirectory(3)



cmake_minimum_required(VERSION 3.30)

set(CMAKE_CXX_STANDARD 20)

#set(BUILD_CPR_TESTS OFF)
#set(CPR_BUILD_TESTS OFF)
#set(CMAKE_USE_OPENSSL OFF)
#set(CPR_ENABLE_SSL OFF)


#set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
#set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})

#include(FetchContent)

#FetchContent_Declare(cpr GIT_REPOSITORY https://github.com/libcpr/cpr.git GIT_TAG)

#FetchContent_MakeAvailable(cpr)
add_executable(main1 src/main1.cpp)
target_link_libraries(main1 PRIVATE cpr::cpr)

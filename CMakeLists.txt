cmake_minimum_required(VERSION 3.14)
project(Trashmap LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

set(CMAKE_CXX_FLAGS "-Wall -Wextra")
set(CMAKE_CXX_FLAGS_DEBUG "-g -O0 -fsanitize=thread")
set(CMAKE_CXX_FLAGS_RELEASE "-O3 -march=native")

include(FetchContent)

FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.14.0
)
FetchContent_MakeAvailable(googletest)

FetchContent_Declare(
    googlebenchmark
    GIT_REPOSITORY https://github.com/google/benchmark.git
    GIT_TAG v1.8.3
)
set(BENCHMARK_ENABLE_TESTING OFF)
FetchContent_MakeAvailable(googlebenchmark)

include_directories(${PROJECT_SOURCE_DIR}/include)

add_executable(example examples/main.cpp)
target_link_libraries(example PRIVATE pthread)

enable_testing()

add_executable(tests tests/test_trashmap.cpp)
target_link_libraries(tests PRIVATE gtest pthread)
add_test(NAME TrashmapTests COMMAND tests)

add_executable(benchmarks benchmarks/benchmark_trashmap.cpp)
target_link_libraries(benchmarks PRIVATE benchmark::benchmark pthread)

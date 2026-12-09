cmake_minimum_required(VERSION 3.18)
project(CompLASAlib VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(fac STATIC src/fac.cpp)
target_include_directories(fac PUBLIC src)

add_executable(hello src/hello.cpp)
target_link_libraries(hello PRIVATE fac)

option(SHOW_STEPS "Print final factorial line" OFF)
if(SHOW_STEPS)
  target_compile_definitions(hello PRIVATE src)
endif()

# Library: Complex (Lab 2 stubs, Lab 3 real code). One .cpp per function in lib/
file(GLOB COMPLASA_SOURCES CONFIGURE_DEPENDS lib/*.cpp)
add_library(complasa STATIC ${COMPLASA_SOURCES})
target_include_directories(complasa PUBLIC include)
target_compile_options(complasa PRIVATE -Wall -Wextra)

# Library: Catch2 (not ours, so no warning flags)
add_library(catch2_amalgamated STATIC tests/catch_amalgamated.cpp)
target_include_directories(catch2_amalgamated PUBLIC tests)

# Program: all unit tests. One test_*.cpp per function in tests/
file(GLOB TEST_SOURCES CONFIGURE_DEPENDS tests/test_*.cpp)
add_executable(complasa_tests ${TEST_SOURCES})

target_link_libraries(complasa_tests PRIVATE complasa fac catch2_amalgamated)
target_compile_options(complasa_tests PRIVATE -Wall -Wextra)

# Register with CTest
enable_testing()
add_test(NAME all_unit_tests COMMAND complasa_tests)



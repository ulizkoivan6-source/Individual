cmake_minimum_required(VERSION 3.16)
project(task1_formula LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(formula_lib INTERFACE)
target_include_directories(formula_lib INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/src)

add_executable(task1 src/main.cpp)
target_link_libraries(task1 PRIVATE formula_lib)

add_executable(task1_tests tests/test_formula.cpp)
target_link_libraries(task1_tests PRIVATE formula_lib)

enable_testing()
add_test(NAME formula_tests COMMAND task1_tests)

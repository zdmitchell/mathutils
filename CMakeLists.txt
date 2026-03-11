cmake_minimum_required(VERSION 3.15)
project(mathutils CXX)

enable_testing()

add_subdirectory(test)

find_package(Eigen3 REQUIRED)

add_library(mathutils src/mathutils.cpp)
target_include_directories(mathutils PUBLIC include)
target_link_libraries(mathutils Eigen3::Eigen)

set_target_properties(mathutils PROPERTIES PUBLIC_HEADER "include/mathutils.h")
install(TARGETS mathutils)

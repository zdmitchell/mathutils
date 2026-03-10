cmake_minimum_required(VERSION 3.15)
project(mathutils CXX)




add_library(mathutils src/mathutils.cpp)
target_include_directories(mathutils PUBLIC include)



set_target_properties(mathutils PROPERTIES PUBLIC_HEADER "include/mathutils.h")
install(TARGETS mathutils)

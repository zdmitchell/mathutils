cmake_minimum_required(VERSION 3.15)
project(mathutils CXX)

enable_testing()

add_subdirectory(test)

find_package(Eigen3 REQUIRED)

add_library(${PROJECT_NAME} src/mathutils.cpp)
target_include_directories(${PROJECT_NAME} PUBLIC include)
target_link_libraries(${PROJECT_NAME} Eigen3::Eigen)

set_target_properties(${PROJECT_NAME} PROPERTIES PUBLIC_HEADER "include/mathutils.h")
install(TARGETS ${PROJECT_NAME})

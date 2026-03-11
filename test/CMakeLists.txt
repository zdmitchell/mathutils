find_package(GTest REQUIRED)
include(GoogleTest)

add_executable(${PROJECT_NAME}_tests mathutils_test.cpp)
target_link_libraries(${PROJECT_NAME}_tests ${PROJECT_NAME} GTest::gtest GTest::gtest_main)
gtest_discover_tests(${PROJECT_NAME}_tests)

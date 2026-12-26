cmake_minimum_required(VERSION 3.14)

project(CppUnitTests)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)

FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(queue_tests tests/queue_test.cpp)
target_include_directories(queue_tests PRIVATE include)
target_link_libraries(queue_tests PRIVATE GTest::gmock_main)
add_test(NAME QueueTests COMMAND queue_tests)

add_executable(heap_tests tests/heap_test.cpp)
target_include_directories(heap_tests PRIVATE include)
target_link_libraries(heap_tests PRIVATE GTest::gmock_main)
add_test(NAME HeapTests COMMAND heap_tests)

add_executable(binary_tree_tests tests/binary_tree_test.cpp)
target_include_directories(binary_tree_tests PRIVATE include)
target_link_libraries(binary_tree_tests PRIVATE GTest::gmock_main)
add_test(NAME BinaryTreeTests COMMAND binary_tree_tests)

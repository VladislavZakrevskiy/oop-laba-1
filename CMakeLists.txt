cmake_minimum_required(VERSION 3.20)
project(TimatyPizza)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_CXX_COMPILER g++)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra -std=c++17")

add_executable(pizza_storage
    src/main.cpp
    src/box_capacity.cpp
)

target_include_directories(pizza_storage PRIVATE include)

# сделал опционально - тесты не блокер для запуска программы
find_package(GTest QUIET)
if(GTest_FOUND)
    enable_testing()
    
    add_executable(pizza_tests
        tests/test_box_capacity.cpp
        src/box_capacity.cpp
    )
    
    target_include_directories(pizza_tests PRIVATE include)
    target_link_libraries(pizza_tests GTest::gtest GTest::gtest_main)
    
    add_test(NAME PizzaBoxTests COMMAND pizza_tests)
    
    message(STATUS "Google Test найден. Тесты будут собраны.")
else()
    message(STATUS "Google Test не найден. Тесты не будут собраны.")
    message(STATUS "Для установки Google Test выполните: brew install googletest")
endif()

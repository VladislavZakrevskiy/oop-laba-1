// из условия взял Google Test 

#include <gtest/gtest.h>
#include "box_capacity.h"

// Тест на примере из задания
TEST(BoxCapacityTest, ExampleFromTask) {
    // Склад 32x64x16 футов должен вместить 13824 ящика
    int result = box_capacity(32.0, 64.0, 16.0);
    EXPECT_EQ(result, 13824);
}

// Тест с минимальными размерами
TEST(BoxCapacityTest, MinimalSize) {
    double box_size = 16.0 / 12.0; // 16 дюймов в футах
    int result = box_capacity(box_size, box_size, box_size);
    EXPECT_EQ(result, 1);
}

// Тест с размерами меньше одного ящика
TEST(BoxCapacityTest, SmallerThanOneBox) {
    int result = box_capacity(1.0, 1.0, 1.0);
    EXPECT_EQ(result, 0);
}

// Тест с нулевыми размерами
TEST(BoxCapacityTest, ZeroSize) {
    int result = box_capacity(0.0, 10.0, 10.0);
    EXPECT_EQ(result, 0);
}

// Тест с большими размерами
TEST(BoxCapacityTest, LargeWarehouse) {
    int result = box_capacity(100.0, 100.0, 100.0);
    EXPECT_EQ(result, 421875);
}

// Тест с дробными размерами
TEST(BoxCapacityTest, FractionalDimensions) {
    int result = box_capacity(33.5, 65.7, 16.8);
    EXPECT_EQ(result, 14700);
}

// Тест на проверку правильности вычислений
TEST(BoxCapacityTest, CalculationVerification) {
    double length = 48.0; // 48 футов
    double width = 32.0;  // 32 фута  
    double height = 24.0; // 24 фута
    
    double box_size = 16.0 / 12.0; // 4/3 фута
    
    int expected_length_boxes = static_cast<int>(length / box_size); // 36
    int expected_width_boxes = static_cast<int>(width / box_size);   // 24
    int expected_height_boxes = static_cast<int>(height / box_size); // 18
    
    int expected_total = expected_length_boxes * expected_width_boxes * expected_height_boxes;
    
    int result = box_capacity(length, width, height);
    EXPECT_EQ(result, expected_total);
}

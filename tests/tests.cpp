#include <gtest/gtest.h>
#include "../include/rectangle.hpp"
#include "../include/trapezoid.hpp"
#include "../include/square.hpp"
#include "../include/FigureArray.hpp"


TEST(FigureTest, RectangleArea) {
    Rectangle<double> rect(0, 0, 1);
    EXPECT_NEAR(rect.area(), 2.0, 0.001); // area = 2 * r^2 = 2
}

TEST(FigureTest, TrapezoidArea) {
    Trapezoid<double> trap(0, 0, 1);
    EXPECT_NEAR(trap.area(), 2.25, 0.001); // (1.8 + 1.2) * 1.5 / 2 = 2.25
}

TEST(FigureTest, SquareArea) {
    Square<double> square(0, 0, 1);
    EXPECT_NEAR(square.area(), 2.0, 0.001); // side = (2*1)/√2 = √2, area = (√2)^2 = 2
}

TEST(FigureArrayTest, AddAndRemove) {
    FigureArray<double> array;
    array.addRectangle(0, 0, 1);
    array.addSquare(1, 1, 2);
    
    EXPECT_EQ(array.size(), 2);
    
    array.removeFigure(0);
    EXPECT_EQ(array.size(), 1);
}

TEST(FigureArrayTest, TotalArea) {
    FigureArray<double> array;
    array.addRectangle(0, 0, 1);
    array.addSquare(0, 0, 1);
    
    double total = array.totalArea();
    EXPECT_NEAR(total, 4.0, 0.001); // 2.0 (rectangle) + 2.0 (square) = 4.0
}

TEST(FigureArrayTest, SquareProperties) {
    Square<double> square(0, 0, 5);
    EXPECT_NEAR(square.area(), 50.0, 0.001); // side = (10)/√2 ≈ 7.071, area = 50
    EXPECT_NEAR(square.getSide(), 7.071, 0.001);
    EXPECT_NEAR(square.getDiagonal(), 10.0, 0.001);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
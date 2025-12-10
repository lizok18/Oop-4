#include <gtest/gtest.h>
#include <sstream>
#include "trapezoid.h"
#include "rhombus.h"
#include "pentagon.h"
#include "array.h"

TEST(PointTest, CreationAndOutput) {
    Point<double> p(2.5, 3.5);
    EXPECT_DOUBLE_EQ(p.getX(), 2.5);
    EXPECT_DOUBLE_EQ(p.getY(), 3.5);
    
    std::stringstream ss;
    ss << p;
    EXPECT_EQ(ss.str(), "(2.5, 3.5)");
}

TEST(TrapezoidTest, AreaAndCenter) {
    std::stringstream input("0 0 4 0 4 3 0 3");
    Trapezoid<double> trap(input);
    
    // Площадь прямоугольной трапеции = 12
    EXPECT_NEAR(trap.area(), 12.0, 0.001);
    
    Point<double> center = trap.center();
    EXPECT_NEAR(center.getX(), 2.0, 0.001);
    EXPECT_NEAR(center.getY(), 1.5, 0.001);
}

TEST(ArrayTest, BasicOperations) {
    Array<double> arr;
    EXPECT_EQ(arr.size(), 0);
    
    std::stringstream input("0 0 4 0 4 3 0 3");
    arr.add(std::make_shared<Trapezoid<double>>(input));
    
    EXPECT_EQ(arr.size(), 1);
    EXPECT_NEAR(arr.totalArea(), 12.0, 0.001);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
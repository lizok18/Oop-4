#pragma once
#include "figure.h"
#include <cmath>
#include <vector>
#include <iostream>

template <typename T>
class Trapezoid : public Figure<T> {
private:
    std::vector<Point<T>> points;

public:
    explicit Trapezoid(std::istream& is) {
        for (int i = 0; i < 4; ++i) {
            Point<T> p;
            is >> p;
            points.push_back(p);
        }
    }

    double area() const override {
        double sum = 0.0;
        for (size_t i = 0; i < 4; ++i) {
            const Point<T>& p1 = points[i];
            const Point<T>& p2 = points[(i + 1) % 4];
            sum += p1.getX() * p2.getY() - p2.getX() * p1.getY();
        }
        return std::abs(sum) / 2.0;
    }

    Point<T> center() const override {
        T cx = 0, cy = 0;
        for (const auto& p : points) {
            cx += p.getX();
            cy += p.getY();
        }
        return Point<T>(cx / 4, cy / 4);
    }

    void print(std::ostream& os) const override {
        os << "Trapezoid: ";
        for (const auto& p : points)
            os << p << " ";
    }
};
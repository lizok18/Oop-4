#pragma once
#include "point.h"

template <typename T>
class Figure {
public:
    virtual double area() const = 0;
    virtual Point<T> center() const = 0;
    virtual void print(std::ostream& os) const = 0;
    virtual ~Figure() = default;

    friend std::ostream& operator<<(std::ostream& os, const Figure<T>& f) {
        f.print(os);
        return os;
    }
};
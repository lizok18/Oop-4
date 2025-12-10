#pragma once
#include <memory>
#include <vector>
#include <iostream>
#include "figure.h"

template <typename T>
class Array {
private:
    std::vector<std::shared_ptr<Figure<T>>> data;

public:
    void add(const std::shared_ptr<Figure<T>>& fig) {
        data.push_back(fig);
    }
    
    void add(std::shared_ptr<Figure<T>>&& fig) {
        data.push_back(std::move(fig));
    }
    
    void remove(size_t index) {
        if (index < data.size()) {
            data.erase(data.begin() + index);
        }
    }
    
    size_t size() const {
        return data.size();
    }
    
    double totalArea() const {
        double sum = 0;
        for (const auto& f : data) {
            sum += f->area();
        }
        return sum;
    }
    
    void printCenters() const {
        for (const auto& f : data) {
            std::cout << "Center: " << f->center() << "\n";
        }
    }
    
    void printAll() const {
        for (size_t i = 0; i < data.size(); ++i) {
            std::cout << "#" << i + 1 << " ";
            std::cout << *data[i];  // Используем оператор << из Figure
            std::cout << ", Area: " << data[i]->area()
                      << ", Center: " << data[i]->center() << "\n";
        }
    }
};
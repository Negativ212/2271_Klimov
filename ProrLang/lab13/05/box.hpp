#pragma once
#include <iostream>

class box {
protected:
    double length, width, height;

public:
    box(double l, double w, double h) : length(l), width(w), height(h) {}
    virtual ~box() = default;

    virtual double volume() const {
        return length * width * height;
    }

    virtual void addr() const {
        std::cout << "box = " << this << std::endl;
        std::cout << "&length = " << &length << std::endl;
        std::cout << "&width = " << &width << std::endl;
        std::cout << "&height = " << &height << std::endl;
    }

    virtual void print() const {
        std::cout << length << " x " << width << " x " << height;
    }
};

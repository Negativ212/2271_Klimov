#pragma once

#include <iostream>

class box {
private:
    double length;
    double width;
    double height;
    static int shared;

public:
    box(double l, double w, double h)
        : length(l), width(w), height(h) {
    }

    double volume() const {
        return length * width * height;
    }

    double area() const {
        return 2 * (length * width + width * height + length * height);
    }

    void print_addresses() const {
        std::cout << "  length: " << &length << '\n'
                  << "  width:  " << &width << '\n'
                  << "  height: " << &height << '\n'
                  << "  shared: " << &shared << '\n';
    }
};

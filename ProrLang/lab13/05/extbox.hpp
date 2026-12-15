#pragma once
#include "box.hpp"

class extbox : public box {
    double thickness;

public:
    extbox(double l, double w, double h, double t)
        : box(l, w, h), thickness(t) {}

    double volume() const override {
        double d = 2 * thickness;
        return (length - d) * (width - d) * (height - d);
    }

    void addr() const override {
        std::cout << "extbox = " << this << std::endl;
        box::addr();
        std::cout << "&thickness = " << &thickness << std::endl;
    }

    void print() const override {
        box::print();
        std::cout << ", thickness = " << thickness;
    }
};

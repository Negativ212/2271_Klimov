#pragma once
#include "../05/extbox.hpp"
#include "contents.hpp"

class package : public extbox, public contents {
public:
    package(double l, double w, double h, double t, double p, bool fragile)
        : extbox(l, w, h, t), contents(p, fragile) {}

    double delivery_price() const override {
        // Тариф за место в транспорте зависит от внешнего объёма.
        return contents::delivery_price() + 0.02 * box::volume();
    }

    void addr() const override {
        std::cout << "package = " << this << std::endl;
        extbox::addr();
        contents::addr();
    }
};

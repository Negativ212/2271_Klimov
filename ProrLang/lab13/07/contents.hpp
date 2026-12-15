#pragma once
#include <iostream>

class contents {
    double price;
    bool fragility;

public:
    contents(double p, bool fragile) : price(p), fragility(fragile) {}
    virtual ~contents() = default;

    virtual double delivery_price() const {
        return 100 + 0.01 * price + (fragility ? 50 : 0);
    }

    virtual void addr() const {
        std::cout << "contents = " << this << std::endl;
        std::cout << "&price = " << &price << std::endl;
        std::cout << "&fragility = " << &fragility << std::endl;
    }
};

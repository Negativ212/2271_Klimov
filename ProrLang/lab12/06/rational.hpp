#pragma once

#include <iostream>
#include <stdexcept>

class rational {
private:
    long long nom;
    unsigned long long denom;

public:
    rational() : rational(0, 1) {
    }

    rational(long long n) : rational(n, 1) {
    }

    rational(long long n, unsigned long long d) : nom(n), denom(d) {
        if (d == 0) {
            throw std::invalid_argument("Denominator must be nonzero");
        }
    }

    rational(const rational&) = default;

    void print() const {
        std::cout << nom << '/' << denom << '\n';
    }
};

#include <iostream>
#include "rational.hpp"

int main() {
    rational zero;
    rational whole = 3;
    rational r(-2, 3);
    rational t = r;

    std::cout << "rational zero: ";
    zero.print();
    std::cout << "rational whole = 3: ";
    whole.print();
    std::cout << "rational r(-2, 3): ";
    r.print();
    std::cout << "rational t = r: ";
    t.print();

    return 0;
}

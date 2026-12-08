#include <iostream>
#include <cmath>

int main() {
    const auto Pi = std::acos(0) * 2;
    std::cout << Pi << '\n';
    const_cast<double&>(Pi) = 3.1; // Undefined behavior
    std::cout << Pi << '\n';
    return 0;
}

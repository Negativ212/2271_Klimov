#include <iostream>
#include <cmath>

int main() {
    double x = 0;
    const auto Pi = std::acos(x) * 2;
    std::cout << Pi << '\n';
    const_cast<double&>(Pi) = 3.1; // Undefined behavior
    std::cout << Pi << '\n';
    return 0;
}

#include <iostream>

namespace rectangle {
    double area(double width, double height) {
        return width * height;
    }
}

namespace triangle {
    double area(double base, double height) {
        return base * height / 2;
    }
}

int main() {
    std::cout << "Rectangle area: " << rectangle::area(6, 4) << '\n';
    std::cout << "Triangle area: " << triangle::area(6, 4) << '\n';
    return 0;
}

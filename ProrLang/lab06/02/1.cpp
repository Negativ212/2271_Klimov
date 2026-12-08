#include <iostream>

int main() {
    {
        int x, y;
        if (!(std::cin >> x >> y)) {
            return 1;
        }
        std::cout << x + y << '\n';
    }
    {
        double x, y;
        if (!(std::cin >> x >> y)) {
            return 1;
        }
        std::cout << x + y << '\n';
    }
    return 0;
}

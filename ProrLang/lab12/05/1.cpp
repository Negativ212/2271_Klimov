#include <iostream>

int main() {
    int a = 10;
    int b = 20;
    int* x = &a;
    int* y = &b;

    std::cout << std::boolalpha;
    std::cout << "Before: a = " << a << ", b = " << b
              << ", x == y: " << (x == y) << '\n';

    x = y;
    std::cout << "x = y:  a = " << a << ", b = " << b
              << ", x == y: " << (x == y) << '\n';

    x = &a;
    *x = *y;
    std::cout << "*x = *y: a = " << a << ", b = " << b
              << ", x == y: " << (x == y) << '\n';

    return 0;
}

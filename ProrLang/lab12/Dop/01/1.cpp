#include <iostream>
#include "matrix.hpp"

int main() {
    matrix a({{1, 2, 3}, {0, 1, 4}, {5, 6, 0}});
    matrix b({{2, 0, 1}, {1, 3, 0}, {0, 2, 1}});

    std::cout << "A:\n" << a
              << "B:\n" << b
              << "det(A) = " << a.determinant() << '\n'
              << "A + B:\n" << a + b
              << "A * B:\n" << a * b
              << "A * 2:\n" << a * 2;

    return 0;
}

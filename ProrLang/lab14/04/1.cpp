#include <iostream>
#include <vector>

int main() {
    std::vector<int> a(100);
    // std::vector b(100);  // Cannot deduce the element type
    std::vector<int> c(100, 0);
    std::vector d(100, 0);

    std::cout << "a.size() = " << a.size() << '\n';
    std::cout << "c.size() = " << c.size() << '\n';
    std::cout << "d.size() = " << d.size() << '\n';
    std::cout << std::boolalpha << "a == c: " << (a == c)
              << "\na == d: " << (a == d) << '\n';
}

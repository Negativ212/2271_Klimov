#include "package.hpp"

void check(package* p) {
    box* b = p;
    extbox* e = p;
    contents* c = p;
    p->addr();
    std::cout << "box* = " << b << std::endl;
    std::cout << "extbox* = " << e << std::endl;
    std::cout << "contents* = " << c << std::endl;
    std::cout << "base rate = " << c->contents::delivery_price() << std::endl;
    std::cout << "delivery = " << c->delivery_price() << std::endl;
}

int main() {
    package a(10, 8, 5, 1, 2000, true);
    package* p = new package(20, 10, 5, 1, 1000, false);
    std::cout << "sizeof(package) = " << sizeof(package) << std::endl;
    std::cout << "stack" << std::endl;
    check(&a);
    std::cout << "heap" << std::endl;
    check(p);
    delete p;
}

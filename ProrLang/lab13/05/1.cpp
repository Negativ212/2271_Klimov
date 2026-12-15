#include "extbox.hpp"

int main() {
    box a(10, 8, 5);
    extbox b(10, 6, 3, 1);
    box* x = new box(10, 8, 5);
    box* y = new extbox(10, 6, 3, 1);
    extbox* derived = static_cast<extbox*>(y);

    std::cout << "sizeof(box) = " << sizeof(box)
              << ", sizeof(extbox) = " << sizeof(extbox) << std::endl;
    a.addr();
    b.addr();
    x->addr();
    derived->addr();
    std::cout << "a.volume() = " << a.volume() << std::endl;
    std::cout << "b.volume() = " << b.volume() << std::endl;
    std::cout << "x->volume() = " << x->volume() << std::endl;
    std::cout << "y->volume() = " << y->volume() << std::endl;
    std::cout << "derived->volume() = " << derived->volume() << std::endl;
    std::cout << "y->box::volume() = " << y->box::volume() << std::endl;
    delete x;
    delete y;
}

#include "extbox.hpp"

int main() {
    box a(10, 8, 5);
    extbox b(10, 6, 3, 1);
    box* x = new box(10, 8, 5);
    box* y = new extbox(10, 6, 3, 1);
    // Тип объекта известен из выражения new выше.
    extbox* derived = static_cast<extbox*>(y);

    std::cout << "sizeof(box) = " << sizeof(box)
              << ", sizeof(extbox) = " << sizeof(extbox) << '\n';
    a.addr();
    b.addr();
    x->addr();
    derived->addr();
    std::cout << "a.volume() = " << a.volume()
              << "\nb.volume() = " << b.volume()
              << "\nx->volume() = " << x->volume()
              << "\ny->volume() = " << y->volume()
              << "\nderived->volume() = " << derived->volume()
              << "\ny->box::volume() = " << y->box::volume() << '\n';
    delete x;
    delete derived; // У box нет виртуального деструктора.
}

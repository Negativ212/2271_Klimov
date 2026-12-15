#include "extbox.hpp"

template<class T>
void check(const char* name, T& object) {
    std::cout << name << ", size = " << sizeof(object) << '\n';
    object.addr();
    std::cout << "volume = " << object.volume() << "\n\n";
}

int main() {
    box a(10, 8, 5);
    extbox b(10, 8, 5, 2);
    box* x = new box(10, 8, 5);
    extbox* y = new extbox(10, 8, 5, 2);
    check("stack a", a);
    check("stack b", b);
    check("heap x", *x);
    check("heap y", *y);
    delete x;
    delete y;
}

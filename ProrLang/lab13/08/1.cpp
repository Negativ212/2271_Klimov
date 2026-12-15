#include "../07/package.hpp"
#include <typeinfo>
#include <vector>

int main() {
    box a(1, 2, 3), b(3, 4, 5), c(6, 7, 8);
    extbox d(10, 8, 5, 1), e(8, 6, 4, 1);
    package f(10, 8, 5, 1, 2000, true);
    std::vector<box*> boxes = {&f, &a, &d, &b, &e, &c};
    int simple = 0, extended = 0, parcels = 0;
    for (const box* p : boxes) {
        const auto& type = typeid(*p);
        if (type == typeid(box)) ++simple;
        else if (type == typeid(extbox)) ++extended;
        else if (type == typeid(package)) ++parcels;
    }
    std::cout << "box = " << simple << std::endl;
    std::cout << "extbox = " << extended << std::endl;
    std::cout << "package = " << parcels << std::endl;
}

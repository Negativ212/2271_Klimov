#include "../05/extbox.hpp"
#include <algorithm>
#include <vector>

int main() {
    box a(10, 8, 5), b(3, 3, 3), c(5, 4, 3), d(8, 8, 8);
    extbox e(10, 6, 3, 1), f(10, 8, 5, 2), g(8, 7, 6, 1), h(6, 6, 6, 1);
    std::vector<box*> boxes = {&a, &e, &b, &f, &c, &g, &d, &h};

    std::sort(boxes.begin(), boxes.end(), [](const box* left, const box* right) {
        return left->volume() < right->volume();
    });
    for (const box* p : boxes) {
        p->print();
        std::cout << ", volume = " << p->volume() << std::endl;
    }
}

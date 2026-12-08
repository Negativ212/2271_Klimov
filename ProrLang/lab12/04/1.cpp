#include <iostream>
#include "box.hpp"

int box::shared = 0;

int main() {
    box* heap_box = new box(10, 8, 5);
    static box static_box(4, 3, 2);
    box stack_box(6, 5, 1);

    std::cout << "Heap:\n";
    heap_box->print_addresses();

    std::cout << "Static storage:\n";
    static_box.print_addresses();

    std::cout << "Stack:\n";
    stack_box.print_addresses();

    delete heap_box;
    return 0;
}

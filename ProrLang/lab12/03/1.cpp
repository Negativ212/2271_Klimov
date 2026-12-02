#include <iostream>
#include "box.hpp"

int main() {
    box* x = new box(10, 8, 5);
    box* y = new box(4, 3, 2);

    if(x->volume() > y->volume()){
	std::cout << "box X greater that box Y" << std::endl;
    } else {
      std::cout << "box Y greater than box X" << std::endl;
    }

    std::cout << "summary surface = " << x->area() + y->area() << std::endl;

    delete x;
    delete y;
    return 0;
}
#include <iostream>
#include "box.hpp"

int main(){
   box a(10, 8, 5);
   std::cout << "V: " << a.volume() << std::endl;
   std::cout << "S: " << a.area() << std::endl;
   return 0; 
}
#include <iostream>
#include <vector>
#include <set>
#include <list>
               
template <typename T>
auto range(const T &container) {
    typename T::value_type emin = *container.begin();
    typename T::value_type emax = *container.begin();

    for (const auto& x : container) {
        if (x < emin)
            emin = x;
        if (x > emax)
            emax = x;
    }
    return emax - emin;
}

int main () {
    std::vector v1 ={1, 2, 3, 4, 5};
    std::vector v2 ={1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range(v1) << ' ' << range(v2) << std::endl;
    std::set s1 ={1 , 2, 3 , 4, 5};
    std::set s2 ={1.1 , 2.2 , 3.3 , 4.4 , 5.5};
    std::cout << range (s1) << ' ' << range(s2) << std::endl;
    std::list l1 = {1, 2, 3, 4, 5};
    std::list l2 = {1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range (l1) << ' ' << range(l2) << std::endl;
    return 0;
}
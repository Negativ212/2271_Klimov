#include <iostream>

const int n = 100010001;

#ifdef GLOBAL
int x[n];
#endif

int foo() {
#if defined(GLOBAL)
    return x[n - 1];
#elif defined(STATIC)
    static int x[n];
    return x[n - 1];
#elif defined(HEAP)
    int* x = new int[n];
    x[n - 1] = 0;
    int result = x[n - 1];
    delete[] x;
    return result;
#else
    int x[n];
    return x[n - 1];
#endif
}

int main() {
    std::cout << foo() << std::endl;
    return 0;
}

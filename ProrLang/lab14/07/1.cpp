#include <iostream>

template <int N, typename T>
constexpr __attribute__((always_inline)) T ipow(T x) {
    static_assert(N > 0);
    if constexpr (N == 1)
        return x;
    else if constexpr (N % 2 == 0)
        return ipow<N / 2>(x * x);
    else
        return ipow<N / 2>(x * x) * x;
}

template <typename T>
constexpr inline T ipow(int N, T x) {
    if (N == 1)
        return x;
    if (N % 2 == 0)
        return ipow(N / 2, x * x);
    return ipow(N / 2, x * x) * x;
}

int main() {
    std::cout << "x^N     ipow<N>(x)  ipow(N, x)\n";
    std::cout << "2^5     " << ipow<5>(2) << "          " << ipow(5, 2) << '\n';
    std::cout << "0.5^4   " << ipow<4>(0.5) << "      " << ipow(4, 0.5) << '\n';
}

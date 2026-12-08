#include <chrono>
#include <iomanip>
#include <iostream>
#include <string>
#include <utility>

template<class Exchange>
void measure(const char* name, Exchange exchange) {
    constexpr int repetitions = 1000000;
    constexpr int length = 100000;
    const std::string first(length, 'a');
    const std::string second(length, 'b');
    std::string a = first;
    std::string b = second;

    const auto start = std::chrono::steady_clock::now();
    for (int i = 0; i < repetitions; ++i) {
        exchange(a, b);
    }
    const auto stop = std::chrono::steady_clock::now();

    const std::chrono::duration<double, std::milli> elapsed = stop - start;
    std::cout << name << ": " << elapsed.count() << " ms"
              << ", restored = " << (a == first && b == second) << '\n';
}

int main() {
    std::cout << "1000000 exchanges, string length = 100000\n";
    std::cout << std::fixed << std::setprecision(3) << std::boolalpha;

    measure("Copying", [](std::string& a, std::string& b) {
        std::string c(a);
        a = b;
        b = c;
    });

    measure("std::swap", [](std::string& a, std::string& b) {
        std::swap(a, b);
    });

    measure("Moving", [](std::string& a, std::string& b) {
        std::string c(std::move(a));
        a = std::move(b);
        b = std::move(c);
    });

    return 0;
}

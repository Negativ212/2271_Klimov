#include <iostream>
#include <vector>

template <typename T>
class numerator {
    int id;
    T value;

public:
    static int count;

    numerator(T v) : id(count++), value(v) {}
    numerator(const numerator& other) : id(count++), value(other.value) {}

    numerator& operator=(const numerator& other) {
        value = other.value;
        return *this;
    }

    int getid() const { return id; }
    const T& getval() const { return value; }
};

template <typename T>
int numerator<T>::count = 0;

int main() {
    numerator x = 10, y = 20;
    numerator a = 1.5, b = 2.5;
    std::cout << "int x: " << x.getid() << ' ' << x.getval() << '\n';
    std::cout << "int y: " << y.getid() << ' ' << y.getval() << '\n';
    std::cout << "double a: " << a.getid() << ' ' << a.getval() << '\n';
    std::cout << "double b: " << b.getid() << ' ' << b.getval() << '\n';

    numerator<int> copy = x;
    std::cout << "copy of x: " << copy.getid() << ' ' << copy.getval() << '\n';
    std::vector<numerator<int>> v = {5, 4, 3, 2, 1};
    for (const auto& item : v)
        std::cout << "id = " << item.getid() << ", value = " << item.getval() << '\n';
    std::cout << "int count = " << numerator<int>::count << '\n';
    std::cout << "double count = " << numerator<double>::count << '\n';
}


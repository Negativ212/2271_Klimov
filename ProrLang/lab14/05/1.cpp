#include <algorithm>
#include <fstream>
#include <string>
#include <tuple>
#include <vector>

int main() {
    std::ifstream in("input.txt");
    int n;
    if (!(in >> n) || n < 0)
        return 1;

    using Car = std::tuple<std::string, int, int, long long>;
    std::vector<Car> cars(n);
    for (auto& [brand, year, mileage, price] : cars) {
        if (!std::getline(in >> std::ws, brand) || !(in >> year >> mileage >> price))
            return 1;
    }

    std::stable_sort(cars.begin(), cars.end(), [](const Car& a, const Car& b) {
        return std::get<3>(a) < std::get<3>(b);
    });

    std::ofstream out("output.txt");
    out << n << '\n';
    for (const auto& [brand, year, mileage, price] : cars)
        out << brand << '\n' << year << ' ' << mileage << ' ' << price << '\n';
    return out.flush() ? 0 : 1;
}

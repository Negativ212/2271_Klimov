#pragma once

#include <cmath>
#include <cstddef>
#include <ostream>
#include <stdexcept>
#include <utility>
#include <vector>

class matrix {
private:
    std::vector<std::vector<double>> values;

    void check_size(const matrix& other) const {
        if (values.size() != other.values.size()) {
            throw std::invalid_argument("Matrices must have the same size");
        }
    }

public:
    explicit matrix(std::vector<std::vector<double>> rows)
        : values(std::move(rows)) {
        if (values.empty()) {
            throw std::invalid_argument("Matrix must not be empty");
        }

        for (const auto& row : values) {
            if (row.size() != values.size()) {
                throw std::invalid_argument("Matrix must be square");
            }
        }
    }

    double determinant() const {
        auto rows = values;
        const std::size_t n = rows.size();
        double result = 1;

        for (std::size_t col = 0; col < n; ++col) {
            std::size_t pivot = col;
            for (std::size_t row = col + 1; row < n; ++row) {
                if (std::abs(rows[row][col]) > std::abs(rows[pivot][col])) {
                    pivot = row;
                }
            }

            if (rows[pivot][col] == 0) {
                return 0;
            }

            if (pivot != col) {
                std::swap(rows[col], rows[pivot]);
                result = -result;
            }

            const double diagonal = rows[col][col];
            result *= diagonal;

            for (std::size_t row = col + 1; row < n; ++row) {
                const double factor = rows[row][col] / diagonal;
                rows[row][col] = 0;
                for (std::size_t j = col + 1; j < n; ++j) {
                    rows[row][j] -= factor * rows[col][j];
                }
            }
        }

        return result;
    }

    matrix operator+(const matrix& other) const {
        check_size(other);
        matrix result = *this;
        const std::size_t n = values.size();

        for (std::size_t i = 0; i < n; ++i) {
            for (std::size_t j = 0; j < n; ++j) {
                result.values[i][j] += other.values[i][j];
            }
        }

        return result;
    }

    matrix operator*(const matrix& other) const {
        check_size(other);
        const std::size_t n = values.size();
        matrix result(std::vector<std::vector<double>>(n, std::vector<double>(n)));

        for (std::size_t i = 0; i < n; ++i) {
            for (std::size_t j = 0; j < n; ++j) {
                for (std::size_t k = 0; k < n; ++k) {
                    result.values[i][j] += values[i][k] * other.values[k][j];
                }
            }
        }

        return result;
    }

    matrix operator*(double scalar) const {
        matrix result = *this;
        for (auto& row : result.values) {
            for (double& value : row) {
                value *= scalar;
            }
        }

        return result;
    }

    friend std::ostream& operator<<(std::ostream& out, const matrix& m) {
        for (const auto& row : m.values) {
            out << '[';
            for (double value : row) {
                out << ' ' << value;
            }
            out << " ]\n";
        }

        return out;
    }
};

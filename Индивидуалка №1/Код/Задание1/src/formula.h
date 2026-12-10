#pragma once

#include <cmath>
#include <stdexcept>

namespace task1 {

// Вычисляет i! итеративно, без рекурсии.
inline long double factorial(int i) {
    if (i < 0) {
        throw std::invalid_argument("Индекс факториала не может быть отрицательным");
    }

    long double result = 1.0L;
    for (int k = 2; k <= i; ++k) {
        result *= k;
    }
    return result;
}

inline long double numerator(long double c, int m, long double d) {
    if (m < 1) {
        throw std::invalid_argument("m должно быть положительным");
    }

    long double sum = c;
    for (int i = 1; i <= m; ++i) {
        sum += factorial(i) + d * d;
    }
    return sum;
}

inline long double denominator(int n) {
    if (n < 1) {
        throw std::invalid_argument("n должно быть положительным");
    }

    long double product = 1.0L;
    for (int j = 1; j <= n; ++j) {
        const long double power_of_two = std::pow(2.0L, j);
        product *= static_cast<long double>(j + 1) / (j + power_of_two);
    }
    return product;
}

inline long double calculate(long double c, int m, long double d, int n) {
    return numerator(c, m, d) / denominator(n);
}

} // namespace task1

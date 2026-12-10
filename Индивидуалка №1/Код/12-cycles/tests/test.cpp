#include <cmath>
#include <iostream>

long double factorial(int value) {
    long double result = 1;
    for (int i = 2; i <= value; ++i) result *= i;
    return result;
}

long double calculate(long double c, int m, long double d, int n) {
    long double numerator = c;
    for (int i = 1; i <= m; ++i) numerator += factorial(i) + d * d;
    long double denominator = 1;
    for (int j = 1; j <= n; ++j)
        denominator *= static_cast<long double>(j + 1) / (j + std::pow(2.0L, j));
    return numerator / denominator;
}

int main() {
    const bool first = std::fabs(calculate(2, 3, 2, 3) - 189.75L) < 1e-12L;
    const bool second = std::fabs(calculate(1, 4, 1, 2) - 114.0L) < 1e-12L;
    std::cout << (first && second ? "All cycle tests passed\n" : "Cycle tests failed\n");
    return first && second ? 0 : 1;
}

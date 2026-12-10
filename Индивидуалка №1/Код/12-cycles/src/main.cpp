#include <cmath>
#include <iomanip>
#include <iostream>

long double factorial(int value) {
    long double result = 1.0L;
    for (int i = 2; i <= value; ++i) result *= i;
    return result;
}

long double calculate(long double c, int m, long double d, int n) {
    long double numerator = c;
    for (int i = 1; i <= m; ++i) numerator += factorial(i) + d * d;

    long double denominator = 1.0L;
    for (int j = 1; j <= n; ++j) {
        denominator *= static_cast<long double>(j + 1) /
                       (j + std::pow(2.0L, j));
    }
    return numerator / denominator;
}

int main() {
    long double c, d;
    int m, n;
    std::cin >> c >> m >> d >> n;
    std::cout << std::fixed << std::setprecision(6)
              << calculate(c, m, d, n) << '\n';
}

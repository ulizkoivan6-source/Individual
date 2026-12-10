#include <cassert>
#include <cmath>
#include <iostream>
#include <vector>

double calculate(const std::vector<std::vector<double>>& a) {
    int n = static_cast<int>(a.size());
    std::vector<double> x(n);
    for (int k = 0; k < n; ++k) {
        x[k] = a[0][k];
        for (int i = 1; i <= k; ++i) x[k] = std::min(x[k], a[i][k]);
    }
    double result = 0;
    for (int k = 0; k < n; ++k) result += x[k] * x[n - 1 - k];
    return result;
}

int main() {
    const std::vector<std::vector<double>> a{{5, 8, 7}, {2, 6, 9}, {4, 1, 3}};
    assert(std::fabs(calculate(a) - 66.0) < 1e-12);
    std::cout << "All matrix tests passed\n";
}

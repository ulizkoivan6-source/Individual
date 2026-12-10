#include <iostream>
#include <vector>

double calculate(const std::vector<std::vector<double>>& matrix) {
    const int n = static_cast<int>(matrix.size());
    std::vector<double> x(n);
    for (int column = 0; column < n; ++column) {
        x[column] = matrix[0][column];
        for (int row = 1; row <= column; ++row)
            if (matrix[row][column] < x[column]) x[column] = matrix[row][column];
    }

    double result = 0;
    for (int k = 0; k < n; ++k) result += x[k] * x[n - 1 - k];
    return result;
}

int main() {
    int n;
    std::cin >> n;
    std::vector<std::vector<double>> matrix(n, std::vector<double>(n));
    for (auto& row : matrix)
        for (double& value : row) std::cin >> value;
    std::cout << calculate(matrix) << '\n';
}

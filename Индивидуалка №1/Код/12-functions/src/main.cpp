#include <iostream>
#include <utility>
#include <vector>

bool is_armstrong(long long value) {
    if (value < 0) return false;
    long long copy = value;
    int digits = 0;
    do { ++digits; copy /= 10; } while (copy != 0);

    long long sum = 0;
    copy = value;
    do {
        long long digit = copy % 10;
        long long power = 1;
        for (int i = 0; i < digits; ++i) power *= digit;
        sum += power;
        copy /= 10;
    } while (copy != 0);
    return sum == value;
}

std::pair<int, int> first_armstrong(const std::vector<std::vector<long long>>& matrix) {
    for (int row = 0; row < static_cast<int>(matrix.size()); ++row)
        for (int column = 0; column < static_cast<int>(matrix[row].size()); ++column)
            if (is_armstrong(matrix[row][column])) return {row + 1, column + 1};
    return {-1, -1};
}

int main() {
    int rows, columns;
    std::cin >> rows >> columns;
    std::vector<std::vector<long long>> matrix(rows, std::vector<long long>(columns));
    for (auto& row : matrix)
        for (long long& value : row) std::cin >> value;
    const auto [row, column] = first_armstrong(matrix);
    std::cout << row << ' ' << column << '\n';
}

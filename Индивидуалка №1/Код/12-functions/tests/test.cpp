#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

bool is_armstrong(long long value) {
    if (value < 0) return false;
    long long copy = value, sum = 0;
    int digits = 0;
    do { ++digits; copy /= 10; } while (copy);
    copy = value;
    do {
        long long digit = copy % 10, power = 1;
        for (int i = 0; i < digits; ++i) power *= digit;
        sum += power;
        copy /= 10;
    } while (copy);
    return sum == value;
}

std::pair<int, int> first_armstrong(const std::vector<std::vector<long long>>& a) {
    for (int i = 0; i < static_cast<int>(a.size()); ++i)
        for (int j = 0; j < static_cast<int>(a[i].size()); ++j)
            if (is_armstrong(a[i][j])) return {i + 1, j + 1};
    return {-1, -1};
}

int main() {
    assert(is_armstrong(153));
    assert(!is_armstrong(154));
    assert(first_armstrong({{10, 153}, {12, 370}}) == std::make_pair(1, 2));
    assert(first_armstrong({{10, 12}}) == std::make_pair(-1, -1));
    std::cout << "All function tests passed\n";
}

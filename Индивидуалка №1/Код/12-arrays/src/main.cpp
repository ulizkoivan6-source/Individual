#include <cstdlib>
#include <iostream>
#include <vector>

long long digit_sum(long long value) {
    value = std::llabs(value);
    long long result = 0;
    do {
        result += value % 10;
        value /= 10;
    } while (value != 0);
    return result;
}

int first_suitable_number(const std::vector<long long>& values) {
    if (values.empty()) return -1;
    for (std::size_t i = 0; i < values.size(); ++i)
        if (digit_sum(values[i]) > values[0]) return static_cast<int>(i + 1);
    return -1;
}

long long sum_after_first_even(const std::vector<long long>& values) {
    for (std::size_t i = 0; i < values.size(); ++i) {
        if (values[i] % 2 == 0) {
            long long result = 0;
            for (std::size_t j = i + 1; j < values.size(); ++j) result += values[j];
            return result;
        }
    }
    return 0;
}

int main() {
    int n;
    std::cin >> n;
    std::vector<long long> values(n);
    for (long long& value : values) std::cin >> value;
    std::cout << "Первый номер: " << first_suitable_number(values) << '\n';
    std::cout << "Сумма после первого чётного: " << sum_after_first_even(values) << '\n';
}

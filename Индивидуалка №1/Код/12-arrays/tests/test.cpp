#include <cassert>
#include <iostream>
#include <vector>

long long digit_sum(long long value) {
    value = value < 0 ? -value : value;
    long long result = 0;
    do { result += value % 10; value /= 10; } while (value != 0);
    return result;
}

int first_suitable_number(const std::vector<long long>& a) {
    for (std::size_t i = 0; i < a.size(); ++i)
        if (digit_sum(a[i]) > a[0]) return static_cast<int>(i + 1);
    return -1;
}

long long sum_after_first_even(const std::vector<long long>& a) {
    for (std::size_t i = 0; i < a.size(); ++i)
        if (a[i] % 2 == 0) {
            long long sum = 0;
            for (std::size_t j = i + 1; j < a.size(); ++j) sum += a[j];
            return sum;
        }
    return 0;
}

int main() {
    const std::vector<long long> a{3, 12, 5, 7};
    assert(first_suitable_number(a) == 3);
    assert(sum_after_first_even(a) == 12);
    assert(first_suitable_number({5, 10, 11}) == -1);
    std::cout << "All array tests passed\n";
}

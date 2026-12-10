#include "formula.h"

#include <cmath>
#include <iostream>
#include <string>

namespace {

int tests_passed = 0;
int tests_failed = 0;

void expect_near(const std::string& name, long double actual,
                long double expected, long double tolerance = 1e-12L) {
    if (std::fabs(actual - expected) <= tolerance) {
        ++tests_passed;
        std::cout << "[OK]   " << name << '\n';
    } else {
        ++tests_failed;
        std::cout << "[FAIL] " << name << ": получено " << actual
                  << ", ожидалось " << expected << '\n';
    }
}

void expect_throws(const std::string& name, void (*function)()) {
    try {
        function();
        ++tests_failed;
        std::cout << "[FAIL] " << name << ": исключение не возникло\n";
    } catch (const std::invalid_argument&) {
        ++tests_passed;
        std::cout << "[OK]   " << name << '\n';
    }
}

void invalid_m() {
    (void)task1::calculate(1.0L, 0, 1.0L, 1);
}

void invalid_n() {
    (void)task1::calculate(1.0L, 1, 1.0L, 0);
}

} // namespace

int main() {
    expect_near("factorial(0)", task1::factorial(0), 1.0L);
    expect_near("factorial(5)", task1::factorial(5), 120.0L);

    // c=2, m=3, d=2, n=3:
    // числитель = 2 + (1!+4) + (2!+4) + (3!+4) = 23;
    // знаменатель = 2/3 * 3/6 * 4/11 = 4/33;
    // y = 23 / (4/33) = 189.75.
    expect_near("пример 1", task1::calculate(2.0L, 3, 2.0L, 3), 189.75L);

    // c=1, m=4, d=1, n=2:
    // числитель = 38, знаменатель = 1/3, y = 114.
    expect_near("пример 2", task1::calculate(1.0L, 4, 1.0L, 2), 114.0L);

    expect_throws("проверка m=0", invalid_m);
    expect_throws("проверка n=0", invalid_n);

    std::cout << "\nПройдено: " << tests_passed
              << "; ошибок: " << tests_failed << '\n';
    return tests_failed == 0 ? 0 : 1;
}

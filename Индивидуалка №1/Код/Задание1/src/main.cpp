#include "formula.h"

#include <iomanip>
#include <iostream>

int main() {
    long double c;
    long double d;
    int m;
    int n;

    std::cout << "Введите c, m, d, n: ";
    if (!(std::cin >> c >> m >> d >> n)) {
        std::cerr << "Ошибка: ожидались числа c, m, d и n.\n";
        return 1;
    }

    try {
        const long double result = task1::calculate(c, m, d, n);
        std::cout << std::fixed << std::setprecision(6)
                  << "y = " << result << '\n';
    } catch (const std::exception& error) {
        std::cerr << "Ошибка: " << error.what() << '\n';
        return 1;
    }

    return 0;
}

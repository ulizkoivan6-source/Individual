#include <iostream>
#include <iomanip>

int main() {
    int n, m;
    double c, d, fact = 1, yzn = 1;

    std::cout << "Введите c,m,d,n" << "\n";
    std::cin >> c >> m >> d >> n;

    c += d * d * m;

    for (int i = 1; i <= m; i++) {
        fact *= i;
        c += fact;
    }

    double step = 1;

    for (int j = 1; j <= n; j++) {
        yzn *= (j + 1);
        step *= 2;
        yzn /= (j + step);
    }

    double y = c / yzn;
    std::cout << std::fixed << std::setprecision(10) << y << "\n";
}

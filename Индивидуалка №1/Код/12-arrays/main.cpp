#include <iostream>

// а) Найти номер первого подходящего элемента массива, сумма цифр
// у которого больше значения первого элемента массива.
//
// б) Найти сумму элементов массива, расположенных после первого четного элемента.

int main() {
    int a[100];
    int n;
    std::cin >> n;

    for (int i = 0; i < n; i++)
        std::cin >> a[i];

    int sr = a[0];
    int number = -1;

    for (int i = 0; i < n; i++) {
        int value = a[i];
        int sum = 0;

        if (value < 0)
            value = -value;

        while (value) {
            sum += value % 10;
            value = value / 10;
        }

        if (sum > sr) {
            number = i + 1;
            break;
        }
    }

    std::cout << number << "\n";

    int sum = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            for (int j = i + 1; j < n; j++)
                sum += a[j];
            break;
        }
    }

    std::cout << sum << "\n";
}

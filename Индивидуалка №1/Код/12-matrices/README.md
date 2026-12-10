# №12 — Двумерные массивы (матрицы)

## Условие

Дана действительная квадратная матрица порядка `n`. Получить

```text
x1*xn + x2*x(n-1) + ... + xn*x1,
```

где `xk` — наименьшее значение элементов `k`-го столбца от первого до `k`-го элемента.

## Ручная проверка

Для матрицы

```text
5 8 7
2 6 9
4 1 3
```

```text
x1 = min(5) = 5
x2 = min(8, 6) = 6
x3 = min(7, 9, 3) = 3
y = 5*3 + 6*6 + 3*5 = 66
```

## Проверка кодом

```bash
g++ -std=c++17 -Wall -Wextra src/main.cpp -o task12_matrices
printf '3\n5 8 7\n2 6 9\n4 1 3\n' | ./task12_matrices

g++ -std=c++17 -Wall -Wextra tests/test.cpp -o test_matrices
./test_matrices
```

Ожидаемый результат тестов: `All matrix tests passed`.

# №12 — Операторы цикла

## Условие

Вычислить

\[
y=\frac{c+\sum_{i=1}^{m}(i!+d^2)}{\prod_{j=1}^{n}\frac{j+1}{j+2^j}}.
\]

## Ручная проверка

Возьмём `c=2, m=3, d=2, n=3`:

```text
Числитель = 2 + (1!+4) + (2!+4) + (3!+4) = 23
Знаменатель = 2/3 · 3/6 · 4/11 = 4/33
y = 23 / (4/33) = 189.75
```

## Проверка кодом

```bash
g++ -std=c++17 -Wall -Wextra src/main.cpp -o task12_cycles
printf '2 3 2 3\n' | ./task12_cycles

g++ -std=c++17 -Wall -Wextra tests/test.cpp -o test_cycles
./test_cycles
```

Ожидаемый результат тестов: `All cycle tests passed`.

#include <math.h>
#include <stdio.h>
#include "console.h"

double fa(double x)
{
    return x * x;
}

double fb(double x)
{
    return sin(x);
}

double sin_n(double x, int n)
{
    double term = x, sum = x;
    for (int i = 1; i < n; i++) {
        term *= -x * x / (2.0 * i * (2.0 * i + 1));
        sum += term;
    }
    return sum;
}

double sin_eps(double x, double eps)
{
    double term = x, sum = x;
    for (int i = 1; fabs(term) > eps; i++) {
        term *= -x * x / (2.0 * i * (2.0 * i + 1));
        sum += term;
    }
    return sum;
}

int main(void)
{
    russian();

    double x;
    int choice;
    printf("Введите x: ");
    if (scanf("%lf", &x) != 1 || !isfinite(x))
        return 1;

    double a = fa(x), b = fb(x);
    printf("fa(x) = %g, fb(x) = %g\n", a, b);
    puts("1. fa(x)\n2. fb(x)\n3. Произведение\n4. Разность квадратов\n5. Удвоенная сумма");
    if (scanf("%d", &choice) != 1)
        return 1;
    switch (choice) {
    case 1: printf("fa(x) = %g\n", a); break;
    case 2: printf("fb(x) = %g\n", b); break;
    case 3: printf("Произведение: %g\n", a * b); break;
    case 4: printf("Разность квадратов: %g\n", a * a - b * b); break;
    case 5: printf("Удвоенная сумма: %g\n", 2 * (a + b)); break;
    default: return 1;
    }

    int n;
    double eps;
    printf("Введите количество членов ряда и точность: ");
    if (scanf("%d%lf", &n, &eps) != 2 || n < 1 || eps <= 0 || !isfinite(eps))
        return 1;
    x = remainder(x, 2 * 3.141592653589793);
    printf("sin: %.9f, ряд из n членов: %.9f, ряд с точностью eps: %.9f\n",
           sin(x), sin_n(x, n), sin_eps(x, eps));
    return 0;
}

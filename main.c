#include <math.h>
#include <stdio.h>
#include "console.h"

int validTriangle(double a, double b, double c)
{
    return a > 0 && b > 0 && c > 0 && a + b > c && a + c > b && b + c > a;
}

double area(double a, double b, double c)
{
    double p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

void drawTriangle(double a, double b, double c, int width, int height, char symbol)
{
    double topX = (a * a + c * c - b * b) / (2 * c);
    double minX = fmin(0, topX);
    double maxX = fmax(c, topX);

    for (int row = 0; row < height; row++) {
        double part = (double)row / (height - 1);
        double left = topX * (1 - part);
        double right = left + c * part;
        int start = (int)round((left - minX) * (width - 1) / (maxX - minX));
        int end = (int)round((right - minX) * (width - 1) / (maxX - minX));
        for (int col = 0; col <= end; col++)
            putchar(col < start ? ' ' : symbol);
        putchar('\n');
    }
}

int main(void)
{
    russian();

    double a, b, c;
    int choice;

    printf("Введите стороны треугольника a, b, c: ");
    if (scanf("%lf%lf%lf", &a, &b, &c) != 3 || !validTriangle(a, b, c)) {
        puts("Из этих сторон нельзя построить треугольник.");
        return 1;
    }

    do {
        puts("1. Площадь\n2. Определение\n3. Рисунок\n0. Выход");
        printf("Выбор: ");
        if (scanf("%d", &choice) != 1)
            return 1;

        switch (choice) {
        case 1:
            printf("Площадь: %.2f\n", area(a, b, c));
            break;
        case 2:
            puts("Треугольник — многоугольник с тремя сторонами.");
            break;
        case 3: {
            int width, height;
            char symbol;
            printf("Введите ширину, высоту и символ: ");
            if (scanf("%d%d %c", &width, &height, &symbol) != 3 ||
                width < 2 || height < 2) {
                puts("Ширина и высота должны быть не меньше 2.");
                return 1;
            }
            drawTriangle(a, b, c, width, height, symbol);
            break;
        }
        case 0:
            break;
        default:
            puts("Выберите пункт от 0 до 3.");
        }
    } while (choice != 0);

    return 0;
}

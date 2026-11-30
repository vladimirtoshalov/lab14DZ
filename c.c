#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

//ВАРИАНТ 26
//максимальное число элементов
#define N 10

//расчет суммы элементов до/после первого максимального
float calc_sum(const float* arr, int n, int type);

int main() {

    setlocale(LC_ALL, ".UTF8");

    float a[N];
    float sum_before, sum_after;
    int n, i;

    printf("Программа расчёта суммы элементов до/после максимального\n");
    printf("Введите количество элементов (от 1 до %d) и значения массива\n", N);

    printf("\n");

    printf("  n = ");
    if (scanf("%d", &n) != 1) {
        printf("Ошибка ввода\n");
        return 1;
    }
    if (n < 1 || n > N) {
        printf("Ошибка ввода\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("  a[%d] = ", i);
        if (scanf("%f", &a[i]) != 1) {
            printf("Ошибка ввода\n");
            return 1;
        }
    }

    printf("\n");

    //расчет сумм до и после первого максимума
    sum_before = calc_sum(a, n, 0);
    sum_after = calc_sum(a, n, 1);

    printf("Сумма до максимального элемента = %.2f\n", sum_before);
    printf("Сумма после максимального элемента = %.2f\n", sum_after);

    return 0;
}

float calc_sum(float* arr, int n, int type) {
    float* p;
    float* p_max;
    float* p_end;
    float sum;

    if (n < 1)
        return 0;

    //поиск первого максимального элемента
    p_max = arr;
    for (p = arr + 1; p < arr + n; p++) {
        if (*p > *p_max)
            p_max = p;
    }

    //границы суммирования зависят от type
    p = arr;
    p_end = arr + n;
    if (type == 0)
        p_end = p_max;
    else
        p = p_max + 1;

    //сумма элементов в заданной части массива
    sum = 0;
    for (p; p < p_end; p++)
        sum = sum + *p;

    return sum;
}
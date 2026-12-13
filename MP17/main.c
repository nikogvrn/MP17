#define _CRT_SECURE_NO_WARNINGS
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include "Header.h"

int main(void)
{
    setlocale(LC_CTYPE, "RUS");

    int n;
    printf("Введите количество элементов: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Массив должен содержать хотя бы один элемент.\n");
        return 1;
    }

    double* array = malloc(n * sizeof * array);
    if (array == NULL) {
        printf("Не удалось выделить память для исходного массива.\n");
        return 1;
    }

    full_elements(array, n);

    int divisor;
    printf("Введите делитель K: ");
    scanf("%d", &divisor);

    int result_size;
    double* result = otv(array, n, divisor, &result_size);

    if (result == NULL) {
        printf("До первого элемента, кратного K, элементов нет.\n");
    }
    else {
        printf("ПОЛУЧЕННЫЙ МАССИВ: ");
        for (int i = 0; i < result_size; i++)
            printf("%g ", result[i]);
    }

    free(result);
    free(array);
    return 0;
}

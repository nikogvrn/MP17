#define _CRT_SECURE_NO_WARNINGS
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include "Header.h"
#define ch 1e-9

double* full_elements(double* ptr_array, int n){
    printf("Введите %d элементов массива:\n", n);

    for (int i = 0; i < n; i++)
        scanf("%lf", &ptr_array[i]);

    return ptr_array;
}

int prov(double value, int divisor){
    return fabs(fmod(value, (double)divisor)) < ch;
}

double* otv(const double* array, int n, int divisor, int* result_size){
    *result_size = 0;

    if (array == NULL || n <= 0 || divisor == 0)
        return NULL;

    double* result = 0;
    for (int i = 0; i < n; i++) {
        if (prov(array[i], divisor))
            break;

        double* temp = realloc(result, (*result_size + 1) * sizeof * result);
        if (temp == NULL) {
            free(result);
            *result_size = 0;
            return NULL;
        }

        result = temp;
        result[*result_size] = array[i];
        (*result_size)++;
    }

    if (*result_size == 0) {
        free(result);
        return NULL;
    }

    return result;
}

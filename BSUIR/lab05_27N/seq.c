#include <stdio.h>
#include "seq.h"

int array_capacity(int *n) {
    if (n == NULL) return 0;
    int value = 0;
    printf("Введите размер массива (n): ");
    if (scanf("%d", &value) != 1) return 0;
    while (value > MAX_SEQUENCE_SIZE || value <= 0) {
        printf("Ошибка ввода: диапазон от 1 до %d, введите еще раз: ", MAX_SEQUENCE_SIZE);
        if (scanf("%d", &value) != 1) return 0;
    }
    *n = value;
    return 1;
}

int read_purchases(int n, int *arr) {
    if (arr == NULL || n <= 0) return 0;
     printf("Введите сумму покупки");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 0;
    }
    return 1;
}

int read_large_purchase_threshold(int *P) {
    if (P == NULL) return 0;
    int value = 0;
    printf("Введите порог крупной покупки (P): ");
    if (scanf("%d", &value) != 1) return 0;

    while (value <= 0) {
        printf("Ошибка ввода, сумма должна быть > 0, введите еще раз: ");
        if (scanf("%d", &value) != 1) return 0;
    }
    *P = value;
    return 1;
}

int outputting_a_sequence(int n, int *arr) {
    if (arr == NULL || n < 0) return 0;
    printf("Элементы в массиве\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 1;
}

double sum_purchases(int n, int *arr) {
    if (arr == NULL || n <= 0) return 0.0;
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

double calculate_average_check(int n, int *arr) {
    if (arr == NULL || n <= 0) return 0.0;
    double sum = sum_purchases(n, arr);
    return sum / (double)n;
}

int find_max_purchase(int n, int *arr) {
    if (arr == NULL || n <= 0) return 0;
    int max_val = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
    }
    return max_val;
}

int find_first_large_purchase(int n, int *arr, int P) {
    if (arr == NULL || n <= 0) return -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] > P) {
            return i;   
        }
    }
    return -1;
}

int filter_large_purchases(int n, int *arr, int P, int *out_arr) {
    if (arr == NULL || out_arr == NULL || n <= 0) return 0;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > P) {
            out_arr[count] = arr[i];
            count++;
        }
    }
    return count;
}

int insert_purchase_at(int *n, int *arr, int max_size, int index, int value) {
    if (n != NULL && arr != NULL && *n < max_size && index >= 0 && index <= *n) {
        for (int i = *n; i > index; i--) {
            arr[i] = arr[i - 1];
        }
        arr[index] = value;
        (*n)++;
        return 1;
    }
    return 0;
}

int delete_purchase_at(int *n, int *arr, int index) {
    if (n != NULL && arr != NULL && index >= 0 && index < *n) {
        for (int i = index; i < *n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        (*n)--;
        return 1;
    }
    return 0;
}
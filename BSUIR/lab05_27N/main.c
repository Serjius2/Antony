#include <stdio.h>
#include "seq.h"

int main(void) {
    int purchases[MAX_SEQUENCE_SIZE];
    int large[MAX_SEQUENCE_SIZE];
    int n = 0;
    int threshold = 0;

    if (!array_capacity(&n) || n <= 0 || n > MAX_SEQUENCE_SIZE) {
        printf("Нет корректного размера массива.\n");
        return 0;
    }

    if (!read_purchases(n, purchases)) {
        printf("Нет корректных данных о покупках.\n");
        return 0;
    }

    printf("Покупки:\n");
    outputting_a_sequence(n, purchases);

    printf("Сумма покупок: %.2f\n", sum_purchases(n, purchases));
    printf("Средний чек: %.2f\n", calculate_average_check(n, purchases));
    printf("Максимальная покупка: %d\n", find_max_purchase(n, purchases));

    if (!read_large_purchase_threshold(&threshold)) {
        printf("Ошибка ввода порога.\n");
        return 0;
    }

    int first_large = find_first_large_purchase(n, purchases, threshold);
    if (first_large == -1) {
        printf("Покупок больше %d не найдено.\n", threshold);
    } else {
        printf("Первая крупная покупка: индекс %d, сумма %d\n",
           first_large, purchases[first_large]);
    }

    int large_count = filter_large_purchases(n, purchases, threshold, large);
    if (large_count > 0) {
        printf("Крупные покупки (больше %d):\n", threshold);
        outputting_a_sequence(large_count, large);
    } else {
        printf("Крупных покупок нет.\n");
    }

    int insert_index = 0;
    int new_value = 500;
    printf("Введите индекс для вставки (0..%d): ", n);
    if (scanf("%d", &insert_index) == 1 &&
        insert_purchase_at(&n, purchases, MAX_SEQUENCE_SIZE, insert_index, new_value)) {
        printf("После вставки %d:\n", new_value);
        outputting_a_sequence(n, purchases);
    } else {
        printf("Вставка не выполнена.\n");
    }

    int delete_index = 0;
    printf("Введите индекс для удаления (0..%d): ", n - 1);
    if (scanf("%d", &delete_index) == 1 &&
        delete_purchase_at(&n, purchases, delete_index)) {
        printf("После удаления:\n");
        outputting_a_sequence(n, purchases);
    } else {
        printf("Удаление не выполнено.\n");
    }

    return 0;
}
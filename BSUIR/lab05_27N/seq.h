#ifndef SEQ_H
#define SEQ_H
#define MAX_SEQUENCE_SIZE 100 // макс конст для массива 
int array_capacity(int *n); // Функция ввода логического размера n (с проверкой диапазона и корректности ввода)
int read_purchases(int n, int *arr); // Функция ввода n элементов последовательности в массив
int read_large_purchase_threshold(int *P);  // Функция ввода порога крупной покупки

int outputting_a_sequence(int n, int *arr); // Функция вывода массива с индексами и поясняющей подписью
double sum_purchases(int n, int *arr); // Функция вычисления общей выручки (суммы всех n элементов)
double calculate_average_check(int n, int *arr); // Функция вычисления среднего чека (по выручке и n)

int find_max_purchase(int n, int *arr); // Функция поиска максимальной покупки среди n элементов
int find_first_large_purchase(int n, int *arr, int P); // Функция поиска индекса первой крупной покупки

int filter_large_purchases(int n, int *arr, int P, int *out_arr); // Функция фильтрации крупных покупок
int insert_purchase_at(int *n, int *arr, int max_size, int index, int value); // Функция вставки элемента на заданную позицию со сдвигом вправо
int delete_purchase_at(int *n, int *arr, int index); // Функция удаления элемента с заданной позиции со сдвигом влево


#endif
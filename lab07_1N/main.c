#include <stdio.h>
#include <string.h>
#include "char_search.h"

// Очищает остаток строки из stdin до '\n' или EOF при слишком длинном вводе 
static void clear_stdin_rest(void) {
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n') {
    }
}

// Безопасно читает строку до max_len символов и убирает завершающий '\n' 
static int read_line(char *buf, size_t max_len) {
    if (fgets(buf, (int)(max_len + 1), stdin) == NULL) {
        buf[0] = '\0';
        return 0;
    }
    size_t len = strlen(buf);
    if (len > 0 && buf[len - 1] == '\n') {
        buf[len - 1] = '\0';
    } else if (len == max_len) {
        clear_stdin_rest();
    }
    return 1;
}

// Считывает один символ с клавиатуры и очищает остаток строки ввода 
static int read_target_char(unsigned char *out_ch) {
    int ch = getchar();
    if (ch == EOF) {
        return 0;
    }
    *out_ch = (unsigned char)ch;
    if (ch != '\n') {
        clear_stdin_rest();
    }
    return 1;
}

// Точка входа: вводит строку, выводит её, вводит символ и выводит число вхождений 
int main(void) {
    char text[MAX_TEXT_LEN + 1];
    unsigned char target = 0;

    if (!read_line(text, MAX_TEXT_LEN)) {
        return 1;
    }

    printf("%s\n", text);

    if (!read_target_char(&target)) {
        return 1;
    }

    size_t count = count_char_occurrences(text, target);
    printf("count=%zu\n", count);
    return 0;
}
#include "char_search.h"

//Проходит по строке text до '\0' и считает совпадения с символом target 
size_t count_char_occurrences(const char *text, unsigned char target) {
    size_t count = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        if ((unsigned char)text[i] == target) {
            ++count;
        }
    }
    return count;
}
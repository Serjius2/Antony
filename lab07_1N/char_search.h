#ifndef CHAR_SEARCH_H
#define CHAR_SEARCH_H

#include <stddef.h>

#define MAX_TEXT_LEN 1023

//Подсчитывает количество вхождений символа target в нуль-терминированной строке text 
size_t count_char_occurrences(const char *text, unsigned char target);

#endif
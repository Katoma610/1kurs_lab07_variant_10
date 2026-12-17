#include "text_processing.h"
#include <ctype.h>
#include <stddef.h>

int is_palindrome(const char* word, const size_t len) {
    if (!word) {
        return -1;
    }

    if (len == 0) {
        return 1;
    }

    size_t left = 0;
    size_t right = len - 1;

    while (left < right) {
        if (word[left] != word[right]) {
            return 0;
        }

        left += 1;
        right -= 1;
    }

    return 1;
}

int text_to_lower(char* text) {
    if (!text) {
        return 1;
    }

    for (int i = 0; text[i] != '\0'; i++) {
        text[i] = (char)tolower((unsigned char)text[i]);
    }

    return 0;
}

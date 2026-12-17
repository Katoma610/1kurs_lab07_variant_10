#include "text_processing.h"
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

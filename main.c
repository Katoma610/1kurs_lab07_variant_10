#include "text_processing.h"
#include <locale.h>
#include <stdio.h>
#include <string.h>

#define MAX_LEN 100
// chcp 1251
int main(void) {
    setlocale(LC_CTYPE, "");

    char text[MAX_LEN + 1];
    printf("Enter text: ");
    if (fgets(text, sizeof text, stdin) == NULL) {
        puts("Invalid input.");
        return 1;
    }

    int k;
    printf("Enter minimum word length K (2 <= K <= 31): ");
    if (scanf("%d", &k) != 1 || !(2 <= k && k <= 31)) {
        puts("Invalid input.");
        return 1;
    }

    text[strcspn(text, "\n")] = '\0';

    char* delimiters = " \n\t";
    char* word = strtok(text, delimiters);
    int count = 0;
    puts("Palindromes:");
    while (word) {
        if (strlen(word) < (size_t)k) {
            word = strtok(NULL, delimiters);
            continue;
        }

        char word_lower[strlen(word) + 1];
        strcpy(word_lower, word);
        if (text_to_lower(word_lower)) {
            puts("Failed to lower the word.");
            return 1;
        }

        if (is_palindrome(word_lower, strlen(word_lower)) == 1) {
            puts(word);
            count += 1;
        }

        word = strtok(NULL, delimiters);
    }

    printf("Palindrome count: %d\n", count);

    return 0;
}

#include <stdio.h>

int main() {
    char str[100], no_spaces[100];
    int i, len, is_palindrome;
    int words, in_word;
    int freq[256] = {0};

    // Input string/sentence
    printf("Enter a string or sentence: ");
    scanf(" %[^\n]", str);
    printf("\n");

    // Program 1: Check palindrome string
    len = 0;
    while (str[len] != '\0') {
        len++;
    }
    is_palindrome = 1;
    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            is_palindrome = 0;
            break;
        }
    }
    if (is_palindrome) {
        printf("The string is a palindrome.\n\n");
    } else {
        printf("The string is not a palindrome.\n\n");
    }

    // Program 2: Count words in a sentence
    words = 0;
    in_word = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n') {
            in_word = 0;
        } else if (in_word == 0) {
            in_word = 1;
            words++;
        }
    }
    printf("Word count: %d\n\n", words);

    // Program 3: Character frequency
    for (i = 0; str[i] != '\0'; i++) {
        freq[(unsigned char)str[i]]++;
    }
    printf("Character frequencies:\n");
    for (i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            if (i == ' ') {
                printf("' ' (space): %d\n", freq[i]);
            } else {
                printf("'%c': %d\n", i, freq[i]);
            }
        }
    }
    printf("\n");

    // Program 4: Remove spaces from string
    int count = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\t' && str[i] != '\n') {
            no_spaces[count] = str[i];
            count++;
        }
    }
    no_spaces[count] = '\0';
    printf("String after removing spaces: %s\n", no_spaces);

    return 0;
}

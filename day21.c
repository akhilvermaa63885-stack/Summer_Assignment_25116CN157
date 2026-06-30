#include <stdio.h>

int main() {
    char str[100], rev[100], upper[100];
    int i, len;
    int vowels, consonants;

    // Input string
    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    printf("\n");

    // Program 1: Find string length without strlen()
    len = 0;
    while (str[len] != '\0') {
        len++;
    }
    printf("Length of string: %d\n\n", len);

    // Program 2: Reverse a string
    for (i = 0; i < len; i++) {
        rev[i] = str[len - 1 - i];
    }
    rev[len] = '\0';
    printf("Reversed string: %s\n\n", rev);

    // Program 3: Count vowels and consonants
    vowels = 0;
    consonants = 0;
    for (i = 0; i < len; i++) {
        char ch = str[i];
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }
    printf("Vowels: %d, Consonants: %d\n\n", vowels, consonants);

    // Program 4: Convert lowercase to uppercase
    for (i = 0; i < len; i++) {
        char ch = str[i];
        if (ch >= 'a' && ch <= 'z') {
            upper[i] = ch - 32;
        } else {
            upper[i] = ch;
        }
    }
    upper[len] = '\0';
    printf("Uppercase string: %s\n", upper);

    return 0;
}

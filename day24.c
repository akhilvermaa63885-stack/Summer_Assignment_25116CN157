#include <stdio.h>

int main() {
    char str1[100], str2[100], temp[200], unique_str[100];
    int i, j, len1, len2, is_rotation, match;
    int run_len;
    char current_char;
    int max_len, current_len, max_start_idx, current_start_idx;
    int unique_idx, is_duplicate;

    // Input two strings
    printf("Enter first string: ");
    scanf(" %[^\n]", str1);
    printf("Enter second string: ");
    scanf(" %[^\n]", str2);
    printf("\n");

    // Calculate lengths
    len1 = 0;
    while (str1[len1] != '\0') len1++;
    len2 = 0;
    while (str2[len2] != '\0') len2++;

    // Program 1: Check string rotation
    is_rotation = 0;
    if (len1 == len2 && len1 > 0) {
        // Concatenate str1 with itself into temp
        for (i = 0; i < len1; i++) {
            temp[i] = str1[i];
            temp[len1 + i] = str1[i];
        }
        temp[2 * len1] = '\0';

        // Check if str2 is a substring of temp
        for (i = 0; i <= len1; i++) {
            match = 1;
            for (j = 0; j < len2; j++) {
                if (temp[i + j] != str2[j]) {
                    match = 0;
                    break;
                }
            }
            if (match) {
                is_rotation = 1;
                break;
            }
        }
    }
    if (is_rotation) {
        printf("The second string is a rotation of the first string.\n\n");
    } else {
        printf("The second string is not a rotation of the first string.\n\n");
    }

    // Program 2: Compress a string
    printf("Compressed string: ");
    if (len1 > 0) {
        current_char = str1[0];
        run_len = 1;
        for (i = 1; i <= len1; i++) {
            if (str1[i] == current_char) {
                run_len++;
            } else {
                printf("%c%d", current_char, run_len);
                current_char = str1[i];
                run_len = 1;
            }
        }
    }
    printf("\n\n");

    // Program 3: Find longest word
    max_len = 0;
    current_len = 0;
    max_start_idx = 0;
    current_start_idx = 0;
    for (i = 0; i <= len1; i++) {
        if (str1[i] == ' ' || str1[i] == '\t' || str1[i] == '\0') {
            if (current_len > max_len) {
                max_len = current_len;
                max_start_idx = current_start_idx;
            }
            current_len = 0;
            current_start_idx = i + 1;
        } else {
            if (current_len == 0) {
                current_start_idx = i;
            }
            current_len++;
        }
    }
    printf("Longest word in first string: ");
    for (i = 0; i < max_len; i++) {
        printf("%c", str1[max_start_idx + i]);
    }
    printf("\n\n");

    // Program 4: Remove duplicate characters
    unique_idx = 0;
    for (i = 0; i < len1; i++) {
        is_duplicate = 0;
        for (j = 0; j < unique_idx; j++) {
            if (str1[i] == unique_str[j]) {
                is_duplicate = 1;
                break;
            }
        }
        if (!is_duplicate) {
            unique_str[unique_idx] = str1[i];
            unique_idx++;
        }
    }
    unique_str[unique_idx] = '\0';
    printf("First string after removing duplicates: %s\n", unique_str);

    return 0;
}

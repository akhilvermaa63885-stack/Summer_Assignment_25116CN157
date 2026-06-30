#include <stdio.h>
#include <string.h>

int main() {
    // Program 1 variables
    int a1[50], a2[50], a3[100];
    int n1, n2, i, j, k;

    // Program 2 variables
    char str1[100], str2[100];
    int freq1[256], freq2[256];
    int has_common;

    // Program 3 variables
    int num_names;
    char names[20][50];
    char temp_name[50];

    // Program 4 variables
    char sentence[200];
    char words_arr[50][50];
    char temp_word[50];
    int word_count, word_len;
    int len_j, len_j1;

    // Program 1: Merge two sorted arrays
    printf("--- Program 1: Merge two sorted arrays ---\n");
    printf("Enter size of first sorted array: ");
    scanf("%d", &n1);
    printf("Enter %d sorted elements: ", n1);
    for (i = 0; i < n1; i++) {
        scanf("%d", &a1[i]);
    }

    printf("Enter size of second sorted array: ");
    scanf("%d", &n2);
    printf("Enter %d sorted elements: ", n2);
    for (i = 0; i < n2; i++) {
        scanf("%d", &a2[i]);
    }

    i = 0; j = 0; k = 0;
    while (i < n1 && j < n2) {
        if (a1[i] < a2[j]) {
            a3[k++] = a1[i++];
        } else {
            a3[k++] = a2[j++];
        }
    }
    while (i < n1) {
        a3[k++] = a1[i++];
    }
    while (j < n2) {
        a3[k++] = a2[j++];
    }

    printf("Merged sorted array: ");
    for (i = 0; i < n1 + n2; i++) {
        printf("%d ", a3[i]);
    }
    printf("\n\n");

    // Program 2: Find common characters in strings
    printf("--- Program 2: Find common characters in strings ---\n");
    printf("Enter first string: ");
    scanf(" %[^\n]", str1);
    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    for (i = 0; i < 256; i++) {
        freq1[i] = 0;
        freq2[i] = 0;
    }
    for (i = 0; str1[i] != '\0'; i++) {
        freq1[(unsigned char)str1[i]] = 1;
    }
    for (i = 0; str2[i] != '\0'; i++) {
        freq2[(unsigned char)str2[i]] = 1;
    }

    printf("Common characters: ");
    has_common = 0;
    for (i = 0; i < 256; i++) {
        if (freq1[i] && freq2[i]) {
            if (i == ' ') {
                printf("' ' (space) ");
            } else {
                printf("%c ", i);
            }
            has_common = 1;
        }
    }
    if (!has_common) {
        printf("None");
    }
    printf("\n\n");

    // Program 3: Sort names alphabetically
    printf("--- Program 3: Sort names alphabetically ---\n");
    printf("Enter number of names to sort: ");
    scanf("%d", &num_names);
    printf("Enter %d names:\n", num_names);
    for (i = 0; i < num_names; i++) {
        scanf(" %s", names[i]);
    }

    for (i = 0; i < num_names - 1; i++) {
        for (j = 0; j < num_names - i - 1; j++) {
            if (strcmp(names[j], names[j + 1]) > 0) {
                strcpy(temp_name, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp_name);
            }
        }
    }

    printf("Names in alphabetical order:\n");
    for (i = 0; i < num_names; i++) {
        printf("%s\n", names[i]);
    }
    printf("\n");

    // Program 4: Sort words by length
    printf("--- Program 4: Sort words by length ---\n");
    printf("Enter a sentence: ");
    scanf(" %[^\n]", sentence);

    word_count = 0;
    word_len = 0;
    for (i = 0; sentence[i] != '\0'; i++) {
        if (sentence[i] == ' ' || sentence[i] == '\t') {
            if (word_len > 0) {
                words_arr[word_count][word_len] = '\0';
                word_count++;
                word_len = 0;
            }
        } else {
            words_arr[word_count][word_len] = sentence[i];
            word_len++;
        }
    }
    if (word_len > 0) {
        words_arr[word_count][word_len] = '\0';
        word_count++;
    }

    for (i = 0; i < word_count - 1; i++) {
        for (j = 0; j < word_count - i - 1; j++) {
            len_j = 0;
            while (words_arr[j][len_j] != '\0') len_j++;
            len_j1 = 0;
            while (words_arr[j + 1][len_j1] != '\0') len_j1++;

            if (len_j > len_j1) {
                strcpy(temp_word, words_arr[j]);
                strcpy(words_arr[j], words_arr[j + 1]);
                strcpy(words_arr[j + 1], temp_word);
            }
        }
    }

    printf("Words sorted by length: ");
    for (i = 0; i < word_count; i++) {
        printf("%s ", words_arr[i]);
    }
    printf("\n");

    return 0;
}

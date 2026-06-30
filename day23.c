#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i, len1, len2, found, is_anagram;
    int freq[256] = {0};
    int freq1[256] = {0};
    int freq2[256] = {0};
    int max_freq;
    char max_char;

    // Input two strings
    printf("Enter first string: ");
    scanf(" %[^\n]", str1);
    printf("Enter second string: ");
    scanf(" %[^\n]", str2);
    printf("\n");

    // Calculate length and frequency of first string
    len1 = 0;
    while (str1[len1] != '\0') {
        len1++;
    }
    for (i = 0; i < 256; i++) {
        freq[i] = 0;
    }
    for (i = 0; i < len1; i++) {
        freq[(unsigned char)str1[i]]++;
    }

    // Program 1: Find first non-repeating character
    found = 0;
    for (i = 0; i < len1; i++) {
        if (freq[(unsigned char)str1[i]] == 1) {
            printf("First non-repeating character in first string: '%c'\n", str1[i]);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("No non-repeating character found in first string.\n");
    }
    printf("\n");

    // Program 2: Find first repeating character
    found = 0;
    for (i = 0; i < len1; i++) {
        if (freq[(unsigned char)str1[i]] > 1) {
            printf("First repeating character in first string: '%c'\n", str1[i]);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("No repeating character found in first string.\n");
    }
    printf("\n");

    // Program 3: Check anagram strings
    len2 = 0;
    while (str2[len2] != '\0') {
        len2++;
    }
    is_anagram = 1;
    if (len1 != len2) {
        is_anagram = 0;
    } else {
        for (i = 0; i < 256; i++) {
            freq1[i] = 0;
            freq2[i] = 0;
        }
        for (i = 0; i < len1; i++) {
            freq1[(unsigned char)str1[i]]++;
            freq2[(unsigned char)str2[i]]++;
        }
        for (i = 0; i < 256; i++) {
            if (freq1[i] != freq2[i]) {
                is_anagram = 0;
                break;
            }
        }
    }
    if (is_anagram) {
        printf("The strings are anagrams.\n\n");
    } else {
        printf("The strings are not anagrams.\n\n");
    }

    // Program 4: Find maximum occurring character
    max_freq = 0;
    max_char = '\0';
    for (i = 0; i < 256; i++) {
        if (freq[i] > max_freq) {
            max_freq = freq[i];
            max_char = (char)i;
        }
    }
    if (max_char != '\0') {
        if (max_char == ' ') {
            printf("Maximum occurring character in first string: ' ' (space) (occurs %d times)\n", max_freq);
        } else {
            printf("Maximum occurring character in first string: '%c' (occurs %d times)\n", max_char, max_freq);
        }
    } else {
        printf("First string is empty.\n");
    }

    return 0;
}

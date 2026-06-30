#include <stdio.h>

int main() {
    int n, i, j;

    // Program 1: Star pyramid
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");
        printf("\n");
    }
    printf("\n");

    // Program 2: Reverse pyramid
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = n; i >= 1; i--) {
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");
        printf("\n");
    }
    printf("\n");

    // Program 3: Number pyramid
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (j = 1; j <= i; j++)
            printf("%d", j);
        for (j = i - 1; j >= 1; j--)
            printf("%d", j);
        printf("\n");
    }
    printf("\n");

    // Program 4: Character pyramid
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (j = 0; j < i; j++)
            printf("%c", 'A' + j);
        for (j = i - 2; j >= 0; j--)
            printf("%c", 'A' + j);
        printf("\n");
    }

    return 0;
}

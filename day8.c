#include <stdio.h>

int main() {
    int n, i, j;

    // Program 1: Half pyramid pattern (stars)
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    printf("\n");

    // Program 2: Number triangle
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("%d", j);
        printf("\n");
    }
    printf("\n");

    // Program 3: Character triangle
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 0; j < i; j++)
            printf("%c", 'A' + j);
        printf("\n");
    }
    printf("\n");

    // Program 4: Repeated-number pattern
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("%d", i);
        printf("\n");
    }

    return 0;
}

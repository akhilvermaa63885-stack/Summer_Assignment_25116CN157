#include <stdio.h>

int main() {
    int n, i, j;

    // Program 1: Reverse star pattern
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = n; i >= 1; i--) {
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }
    printf("\n");

    // Program 2: Reverse number triangle
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = n; i >= 1; i--) {
        for (j = 1; j <= i; j++)
            printf("%d", j);
        printf("\n");
    }
    printf("\n");

    // Program 3: Repeated character pattern
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j <= i; j++)
            printf("%c", 'A' + i);
        printf("\n");
    }
    printf("\n");

    // Program 4: Hollow square pattern
    printf("Enter size of square: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            if (i == 1 || i == n || j == 1 || j == n)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}

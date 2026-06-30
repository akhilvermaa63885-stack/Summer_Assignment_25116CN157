#include <stdio.h>

int main() {
    int a[10][10], b[10][10], res[10][10];
    int r, c, i, j;
    int primary_sum, secondary_sum;

    // Input dimensions
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    // Input first matrix
    printf("Enter elements of first matrix (%dx%d):\n", r, c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Input second matrix
    printf("Enter elements of second matrix (%dx%d):\n", r, c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &b[i][j]);
        }
    }
    printf("\n");

    // Program 1: Add matrices
    printf("Sum of matrices:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            res[i][j] = a[i][j] + b[i][j];
            printf("%d ", res[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // Program 2: Subtract matrices
    printf("Difference of matrices:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            res[i][j] = a[i][j] - b[i][j];
            printf("%d ", res[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // Program 3: Transpose matrix
    printf("Transpose of first matrix:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
    printf("\n");

    // Program 4: Find diagonal sum
    if (r != c) {
        printf("Diagonal sum is only defined for square matrices.\n");
    } else {
        primary_sum = 0;
        secondary_sum = 0;
        for (i = 0; i < r; i++) {
            primary_sum += a[i][i];
            secondary_sum += a[i][r - 1 - i];
        }
        printf("Primary diagonal sum of first matrix: %d\n", primary_sum);
        printf("Secondary diagonal sum of first matrix: %d\n", secondary_sum);
    }

    return 0;
}

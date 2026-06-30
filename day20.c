#include <stdio.h>

int main() {
    int a[10][10], b[10][10], prod[10][10];
    int r1, c1, r2, c2, i, j, k;
    int is_symmetric, sum;

    // Input first matrix dimensions and elements
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter elements of first matrix (%dx%d):\n", r1, c1);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Input second matrix dimensions and elements
    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);
    printf("Enter elements of second matrix (%dx%d):\n", r2, c2);
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);
        }
    }
    printf("\n");

    // Program 1: Multiply matrices
    if (c1 != r2) {
        printf("Matrix multiplication is not possible (columns of first must equal rows of second).\n\n");
    } else {
        printf("Product of matrices:\n");
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c2; j++) {
                prod[i][j] = 0;
                for (k = 0; k < c1; k++) {
                    prod[i][j] += a[i][k] * b[k][j];
                }
                printf("%d ", prod[i][j]);
            }
            printf("\n");
        }
        printf("\n");
    }

    // Program 2: Check symmetric matrix
    if (r1 != c1) {
        printf("Symmetric check: Matrix is not symmetric (not a square matrix).\n\n");
    } else {
        is_symmetric = 1;
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c1; j++) {
                if (a[i][j] != a[j][i]) {
                    is_symmetric = 0;
                    break;
                }
            }
            if (!is_symmetric) {
                break;
            }
        }
        if (is_symmetric) {
            printf("The first matrix is symmetric.\n\n");
        } else {
            printf("The first matrix is not symmetric.\n\n");
        }
    }

    // Program 3: Find row-wise sum
    printf("Row-wise sum of first matrix:\n");
    for (i = 0; i < r1; i++) {
        sum = 0;
        for (j = 0; j < c1; j++) {
            sum += a[i][j];
        }
        printf("Row %d sum = %d\n", i + 1, sum);
    }
    printf("\n");

    // Program 4: Find column-wise sum
    printf("Column-wise sum of first matrix:\n");
    for (j = 0; j < c1; j++) {
        sum = 0;
        for (i = 0; i < r1; i++) {
            sum += a[i][j];
        }
        printf("Column %d sum = %d\n", j + 1, sum);
    }

    return 0;
}

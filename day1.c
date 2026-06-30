#include <stdio.h>

int main() {
    int n, i, sum = 0, fact = 1, num, count = 0, temp;

    // Program 1: Sum of first N natural numbers
    printf("Enter N: ");
    scanf("%d", &n);
    sum = n * (n + 1) / 2;
    printf("Sum of first %d natural numbers = %d\n\n", n, sum);

    // Program 2: Multiplication table
    printf("Enter a number for table: ");
    scanf("%d", &n);
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    printf("\n");

    // Program 3: Factorial of a number
    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }
    printf("Factorial of %d = %d\n\n", n, fact);

    // Program 4: Count digits in a number
    printf("Enter a number to count digits: ");
    scanf("%d", &num);
    temp = num;
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }
    printf("Number of digits in %d = %d\n", num, count);

    return 0;
}

#include <stdio.h>
#include <math.h>

int main() {
    int n, i, a, b, next, num, temp, digit, sum, count, start, end;

    // Program 1: Generate Fibonacci series
    printf("Enter number of terms: ");
    scanf("%d", &n);
    a = 0;
    b = 1;
    printf("Fibonacci series: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n\n");

    // Program 2: Find nth Fibonacci term
    printf("Enter n: ");
    scanf("%d", &n);
    a = 0;
    b = 1;
    for (i = 2; i <= n; i++) {
        next = a + b;
        a = b;
        b = next;
    }
    if (n == 1)
        printf("Fibonacci term %d = 0\n\n", n);
    else
        printf("Fibonacci term %d = %d\n\n", n, b);

    // Program 3: Check Armstrong number
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    count = 0;
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }
    temp = num;
    sum = 0;
    while (temp > 0) {
        digit = temp % 10;
        sum = sum + (int)pow(digit, count);
        temp = temp / 10;
    }
    if (sum == num)
        printf("%d is an Armstrong number\n\n", num);
    else
        printf("%d is not an Armstrong number\n\n", num);

    // Program 4: Armstrong numbers in a range
    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);
    printf("Armstrong numbers between %d and %d: ", start, end);
    for (num = start; num <= end; num++) {
        temp = num;
        count = 0;
        while (temp > 0) {
            count++;
            temp = temp / 10;
        }
        temp = num;
        sum = 0;
        while (temp > 0) {
            digit = temp % 10;
            sum = sum + (int)pow(digit, count);
            temp = temp / 10;
        }
        if (sum == num)
            printf("%d ", num);
    }
    printf("\n");

    return 0;
}

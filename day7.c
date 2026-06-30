#include <stdio.h>

// Program 1: Recursive factorial
int factorial(int n) {
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}

// Program 2: Recursive Fibonacci
int fibonacci(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Program 3: Recursive sum of digits
int sumOfDigits(int n) {
    if (n == 0)
        return 0;
    return n % 10 + sumOfDigits(n / 10);
}

// Program 4: Recursive reverse number
int reverseNum(int n, int rev) {
    if (n == 0)
        return rev;
    return reverseNum(n / 10, rev * 10 + n % 10);
}

int main() {
    int num;

    // Factorial
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Factorial of %d = %d\n\n", num, factorial(num));

    // Fibonacci
    printf("Enter n: ");
    scanf("%d", &num);
    printf("Fibonacci term %d = %d\n\n", num, fibonacci(num));

    // Sum of digits
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Sum of digits of %d = %d\n\n", num, sumOfDigits(num));

    // Reverse number
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Reverse of %d = %d\n", num, reverseNum(num, 0));

    return 0;
}

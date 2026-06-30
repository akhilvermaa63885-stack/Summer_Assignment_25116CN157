#include <stdio.h>

// Program 1: Function to find sum of two numbers
int sum(int a, int b) {
    return a + b;
}

// Program 2: Function to find maximum of two numbers
int maximum(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

// Program 3: Function to check prime
int isPrime(int n) {
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

// Program 4: Function to find factorial
int factorial(int n) {
    int i, fact = 1;
    for (i = 1; i <= n; i++)
        fact = fact * i;
    return fact;
}

int main() {
    int a, b, num;

    // Sum
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Sum = %d\n\n", sum(a, b));

    // Maximum
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Maximum = %d\n\n", maximum(a, b));

    // Prime check
    printf("Enter a number: ");
    scanf("%d", &num);
    if (isPrime(num))
        printf("%d is prime\n\n", num);
    else
        printf("%d is not prime\n\n", num);

    // Factorial
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Factorial of %d = %d\n", num, factorial(num));

    return 0;
}

#include <stdio.h>
#include <math.h>

// Program 1: Function for palindrome
int isPalindrome(int n) {
    int temp = n, rev = 0;
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp = temp / 10;
    }
    if (n == rev)
        return 1;
    return 0;
}

// Program 2: Function for Armstrong
int isArmstrong(int n) {
    int temp = n, count = 0, sum = 0;
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }
    temp = n;
    while (temp > 0) {
        sum = sum + (int)pow(temp % 10, count);
        temp = temp / 10;
    }
    if (sum == n)
        return 1;
    return 0;
}

// Program 3: Function for Fibonacci
void fibonacci(int n) {
    int i, a = 0, b = 1, next;
    for (i = 0; i < n; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
}

// Program 4: Function for perfect number
int isPerfect(int n) {
    int i, sum = 0;
    for (i = 1; i <= n / 2; i++) {
        if (n % i == 0)
            sum = sum + i;
    }
    if (sum == n)
        return 1;
    return 0;
}

int main() {
    int num;

    // Palindrome
    printf("Enter a number: ");
    scanf("%d", &num);
    if (isPalindrome(num))
        printf("%d is a palindrome\n\n", num);
    else
        printf("%d is not a palindrome\n\n", num);

    // Armstrong
    printf("Enter a number: ");
    scanf("%d", &num);
    if (isArmstrong(num))
        printf("%d is an Armstrong number\n\n", num);
    else
        printf("%d is not an Armstrong number\n\n", num);

    // Fibonacci
    printf("Enter number of terms: ");
    scanf("%d", &num);
    printf("Fibonacci series: ");
    fibonacci(num);
    printf("\n");

    // Perfect number
    printf("Enter a number: ");
    scanf("%d", &num);
    if (isPerfect(num))
        printf("%d is a perfect number\n", num);
    else
        printf("%d is not a perfect number\n", num);

    return 0;
}

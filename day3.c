#include <stdio.h>

int main() {
    int num, i, flag, start, end, a, b, gcd, lcm;

    // Program 1: Check whether a number is prime
    printf("Enter a number: ");
    scanf("%d", &num);
    flag = 1;
    if (num <= 1)
        flag = 0;
    for (i = 2; i <= num / 2; i++) {
        if (num % i == 0) {
            flag = 0;
            break;
        }
    }
    if (flag == 1)
        printf("%d is a prime number\n\n", num);
    else
        printf("%d is not a prime number\n\n", num);

    // Program 2: Print prime numbers in a range
    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);
    printf("Prime numbers between %d and %d: ", start, end);
    for (num = start; num <= end; num++) {
        flag = 1;
        if (num <= 1)
            flag = 0;
        for (i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                flag = 0;
                break;
            }
        }
        if (flag == 1)
            printf("%d ", num);
    }
    printf("\n\n");

    // Program 3: GCD of two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    int tempA = a, tempB = b;
    while (b != 0) {
        int rem = a % b;
        a = b;
        b = rem;
    }
    gcd = a;
    printf("GCD of %d and %d = %d\n\n", tempA, tempB, gcd);

    // Program 4: LCM of two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    gcd = a;
    int temp = b;
    while (temp != 0) {
        int rem = gcd % temp;
        gcd = temp;
        temp = rem;
    }
    lcm = (a * b) / gcd;
    printf("LCM of %d and %d = %d\n", a, b, lcm);

    return 0;
}

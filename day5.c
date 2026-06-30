#include <stdio.h>

int main() {
    int num, i, sum, temp, digit, fact;

    // Program 1: Check perfect number
    printf("Enter a number: ");
    scanf("%d", &num);
    sum = 0;
    for (i = 1; i <= num / 2; i++) {
        if (num % i == 0)
            sum = sum + i;
    }
    if (sum == num)
        printf("%d is a perfect number\n\n", num);
    else
        printf("%d is not a perfect number\n\n", num);

    // Program 2: Check strong number
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    sum = 0;
    while (temp > 0) {
        digit = temp % 10;
        fact = 1;
        for (i = 1; i <= digit; i++)
            fact = fact * i;
        sum = sum + fact;
        temp = temp / 10;
    }
    if (sum == num)
        printf("%d is a strong number\n\n", num);
    else
        printf("%d is not a strong number\n\n", num);

    // Program 3: Print factors of a number
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Factors of %d: ", num);
    for (i = 1; i <= num; i++) {
        if (num % i == 0)
            printf("%d ", i);
    }
    printf("\n\n");

    // Program 4: Find largest prime factor
    printf("Enter a number: ");
    scanf("%d", &num);
    int largest = 1;
    for (i = 2; i <= num; i++) {
        while (num % i == 0) {
            largest = i;
            num = num / i;
        }
    }
    printf("Largest prime factor = %d\n", largest);

    return 0;
}

#include <stdio.h>

int main() {
    int num, temp, digit, sum, reverse, product;

    // Program 1: Sum of digits
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    sum = 0;
    while (temp > 0) {
        sum = sum + temp % 10;
        temp = temp / 10;
    }
    printf("Sum of digits of %d = %d\n\n", num, sum);

    // Program 2: Reverse a number
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    reverse = 0;
    while (temp > 0) {
        reverse = reverse * 10 + temp % 10;
        temp = temp / 10;
    }
    printf("Reverse of %d = %d\n\n", num, reverse);

    // Program 3: Product of digits
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    product = 1;
    while (temp > 0) {
        product = product * (temp % 10);
        temp = temp / 10;
    }
    printf("Product of digits of %d = %d\n\n", num, product);

    // Program 4: Palindrome check
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    reverse = 0;
    while (temp > 0) {
        reverse = reverse * 10 + temp % 10;
        temp = temp / 10;
    }
    if (num == reverse)
        printf("%d is a palindrome\n", num);
    else
        printf("%d is not a palindrome\n", num);

    return 0;
}

#include <stdio.h>

int main() {
    int num, i;
    long long binary, place;

    // Program 1: Decimal to binary
    printf("Enter a decimal number: ");
    scanf("%d", &num);
    binary = 0;
    place = 1;
    int temp = num;
    while (temp > 0) {
        binary = binary + (temp % 2) * place;
        temp = temp / 2;
        place = place * 10;
    }
    printf("Binary of %d = %lld\n\n", num, binary);

    // Program 2: Binary to decimal
    printf("Enter a binary number: ");
    scanf("%lld", &binary);
    int decimal = 0;
    place = 1;
    long long tempBin = binary;
    while (binary > 0) {
        decimal = decimal + (binary % 10) * place;
        binary = binary / 10;
        place = place * 2;
    }
    printf("Decimal of %lld = %d\n\n", tempBin, decimal);

    // Program 3: Count set bits
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    int count = 0;
    while (temp > 0) {
        if (temp % 2 == 1)
            count++;
        temp = temp / 2;
    }
    printf("Number of set bits in %d = %d\n\n", num, count);

    // Program 4: Find x^n without pow()
    int x, n;
    printf("Enter base and exponent: ");
    scanf("%d %d", &x, &n);
    long long result = 1;
    for (i = 1; i <= n; i++) {
        result = result * x;
    }
    printf("%d^%d = %lld\n", x, n, result);

    return 0;
}

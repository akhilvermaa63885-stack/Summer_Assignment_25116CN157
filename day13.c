#include <stdio.h>

int main() {
    int arr[100], n, i, sum, largest, smallest, even, odd;

    // Program 1: Input and display array
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("Array elements: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n\n");

    // Program 2: Sum and average of array
    sum = 0;
    for (i = 0; i < n; i++)
        sum = sum + arr[i];
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n\n", (float)sum / n);

    // Program 3: Largest and smallest element
    largest = arr[0];
    smallest = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > largest)
            largest = arr[i];
        if (arr[i] < smallest)
            smallest = arr[i];
    }
    printf("Largest = %d\n", largest);
    printf("Smallest = %d\n\n", smallest);

    // Program 4: Count even and odd elements
    even = 0;
    odd = 0;
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }
    printf("Even elements = %d\n", even);
    printf("Odd elements = %d\n", odd);

    return 0;
}

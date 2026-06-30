#include <stdio.h>

int main() {
    int arr[100], tempArr[100], n, i, j, d;

    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Program 1: Reverse array
    for (i = 0; i < n; i++) {
        tempArr[i] = arr[i];
    }
    for (i = 0; i < n / 2; i++) {
        int temp = tempArr[i];
        tempArr[i] = tempArr[n - 1 - i];
        tempArr[n - 1 - i] = temp;
    }
    printf("\nReversed array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", tempArr[i]);
    }
    printf("\n\n");

    // Program 2: Rotate array left
    for (i = 0; i < n; i++) {
        tempArr[i] = arr[i];
    }
    printf("Enter positions to rotate left: ");
    scanf("%d", &d);
    d = d % n; // Handle if rotation count is greater than array size
    for (i = 0; i < d; i++) {
        int first = tempArr[0];
        for (j = 0; j < n - 1; j++) {
            tempArr[j] = tempArr[j + 1];
        }
        tempArr[n - 1] = first;
    }
    printf("Array after left rotation: ");
    for (i = 0; i < n; i++) {
        printf("%d ", tempArr[i]);
    }
    printf("\n\n");

    // Program 3: Rotate array right
    for (i = 0; i < n; i++) {
        tempArr[i] = arr[i];
    }
    printf("Enter positions to rotate right: ");
    scanf("%d", &d);
    d = d % n; // Handle if rotation count is greater than array size
    for (i = 0; i < d; i++) {
        int last = tempArr[n - 1];
        for (j = n - 1; j > 0; j--) {
            tempArr[j] = tempArr[j - 1];
        }
        tempArr[0] = last;
    }
    printf("Array after right rotation: ");
    for (i = 0; i < n; i++) {
        printf("%d ", tempArr[i]);
    }
    printf("\n\n");

    // Program 4: Move zeroes to end
    for (i = 0; i < n; i++) {
        tempArr[i] = arr[i];
    }
    int count = 0;
    for (i = 0; i < n; i++) {
        if (tempArr[i] != 0) {
            tempArr[count] = tempArr[i];
            count++;
        }
    }
    while (count < n) {
        tempArr[count] = 0;
        count++;
    }
    printf("Array after moving zeroes: ");
    for (i = 0; i < n; i++) {
        printf("%d ", tempArr[i]);
    }
    printf("\n");

    return 0;
}

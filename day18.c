#include <stdio.h>

int main() {
    int arr[100], tempArr[100], n, i, j;
    int min_idx, temp;
    int target, low, high, mid, found;

    // Input array
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("\n");

    // Program 1: Bubble sort
    for (i = 0; i < n; i++) {
        tempArr[i] = arr[i];
    }
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (tempArr[j] > tempArr[j + 1]) {
                temp = tempArr[j];
                tempArr[j] = tempArr[j + 1];
                tempArr[j + 1] = temp;
            }
        }
    }
    printf("Array sorted using Bubble Sort: ");
    for (i = 0; i < n; i++) {
        printf("%d ", tempArr[i]);
    }
    printf("\n\n");

    // Program 2: Selection sort
    for (i = 0; i < n; i++) {
        tempArr[i] = arr[i];
    }
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (tempArr[j] < tempArr[min_idx]) {
                min_idx = j;
            }
        }
        temp = tempArr[min_idx];
        tempArr[min_idx] = tempArr[i];
        tempArr[i] = temp;
    }
    printf("Array sorted using Selection Sort: ");
    for (i = 0; i < n; i++) {
        printf("%d ", tempArr[i]);
    }
    printf("\n\n");

    // Program 3: Binary search
    // (Uses the sorted array from the selection sort step above)
    printf("Enter element to search using Binary Search: ");
    scanf("%d", &target);
    low = 0;
    high = n - 1;
    found = 0;
    while (low <= high) {
        mid = (low + high) / 2;
        if (tempArr[mid] == target) {
            printf("Element %d found at index %d in the sorted array\n", target, mid);
            found = 1;
            break;
        } else if (tempArr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    if (!found) {
        printf("Element %d not found in the array\n", target);
    }
    printf("\n");

    // Program 4: Sort array in descending order
    for (i = 0; i < n; i++) {
        tempArr[i] = arr[i];
    }
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (tempArr[j] < tempArr[j + 1]) {
                temp = tempArr[j];
                tempArr[j] = tempArr[j + 1];
                tempArr[j + 1] = temp;
            }
        }
    }
    printf("Array sorted in descending order: ");
    for (i = 0; i < n; i++) {
        printf("%d ", tempArr[i]);
    }
    printf("\n");

    return 0;
}

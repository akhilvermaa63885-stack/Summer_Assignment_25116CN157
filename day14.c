#include <stdio.h>

int main() {
    int arr[100], n, i, j, key, found;

    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    // Program 1: Linear search
    printf("\nEnter element to search: ");
    scanf("%d", &key);
    found = -1;
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = i;
            break;
        }
    }
    if (found != -1)
        printf("%d found at index %d\n\n", key, found);
    else
        printf("%d not found\n\n", key);

    // Program 2: Frequency of an element
    printf("Enter element to count: ");
    scanf("%d", &key);
    int count = 0;
    for (i = 0; i < n; i++) {
        if (arr[i] == key)
            count++;
    }
    printf("Frequency of %d = %d\n\n", key, count);

    // Program 3: Second largest element
    int largest = arr[0], second = arr[0];
    for (i = 0; i < n; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        } else if (arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }
    printf("Second largest = %d\n\n", second);

    // Program 4: Find duplicates in array
    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break;
            }
        }
    }
    printf("\n");

    return 0;
}

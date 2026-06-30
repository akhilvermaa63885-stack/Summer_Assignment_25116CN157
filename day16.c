#include <stdio.h>

int main() {
    int arr[100], tempArr[100], n, i, j;
    int total_sum, actual_sum;
    int max_count, max_element, count;
    int target_sum, found_pair;
    int new_size, is_duplicate;

    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("\n");

    // Program 1: Find missing number in array
    // (Assuming elements are in the range 1 to n+1, with one number missing)
    total_sum = (n + 1) * (n + 2) / 2;
    actual_sum = 0;
    for (i = 0; i < n; i++) {
        actual_sum += arr[i];
    }
    printf("Missing number: %d\n\n", total_sum - actual_sum);

    // Program 2: Find maximum frequency element
    max_count = 0;
    max_element = arr[0];
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count > max_count) {
            max_count = count;
            max_element = arr[i];
        }
    }
    printf("Maximum frequency element: %d (occurs %d times)\n\n", max_element, max_count);

    // Program 3: Find pair with given sum
    printf("Enter target sum: ");
    scanf("%d", &target_sum);
    found_pair = 0;
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target_sum) {
                printf("Pair found: (%d, %d)\n", arr[i], arr[j]);
                found_pair = 1;
                break;
            }
        }
        if (found_pair) {
            break;
        }
    }
    if (!found_pair) {
        printf("No pair found with the given sum\n");
    }
    printf("\n");

    // Program 4: Remove duplicates from array
    new_size = 0;
    for (i = 0; i < n; i++) {
        is_duplicate = 0;
        for (j = 0; j < new_size; j++) {
            if (arr[i] == tempArr[j]) {
                is_duplicate = 1;
                break;
            }
        }
        if (!is_duplicate) {
            tempArr[new_size] = arr[i];
            new_size++;
        }
    }
    printf("Array after removing duplicates: ");
    for (i = 0; i < new_size; i++) {
        printf("%d ", tempArr[i]);
    }
    printf("\n");

    return 0;
}

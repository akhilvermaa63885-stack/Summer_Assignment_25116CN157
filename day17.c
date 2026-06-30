#include <stdio.h>

int main() {
    int a[100], b[100], c[200];
    int n1, n2, i, j;
    int size_union, size_intersection;
    int is_duplicate, found, has_common;

    // Input first array
    printf("Enter size of first array: ");
    scanf("%d", &n1);
    printf("Enter %d elements of first array: ", n1);
    for (i = 0; i < n1; i++) {
        scanf("%d", &a[i]);
    }

    // Input second array
    printf("Enter size of second array: ");
    scanf("%d", &n2);
    printf("Enter %d elements of second array: ", n2);
    for (i = 0; i < n2; i++) {
        scanf("%d", &b[i]);
    }
    printf("\n");

    // Program 1: Merge arrays
    for (i = 0; i < n1; i++) {
        c[i] = a[i];
    }
    for (i = 0; i < n2; i++) {
        c[n1 + i] = b[i];
    }
    printf("Merged array: ");
    for (i = 0; i < n1 + n2; i++) {
        printf("%d ", c[i]);
    }
    printf("\n\n");

    // Program 2: Union of arrays
    size_union = 0;
    // Add all elements from first array (removing duplicates)
    for (i = 0; i < n1; i++) {
        is_duplicate = 0;
        for (j = 0; j < size_union; j++) {
            if (a[i] == c[j]) {
                is_duplicate = 1;
                break;
            }
        }
        if (!is_duplicate) {
            c[size_union] = a[i];
            size_union++;
        }
    }
    // Add elements from second array if they are not already in union
    for (i = 0; i < n2; i++) {
        is_duplicate = 0;
        for (j = 0; j < size_union; j++) {
            if (b[i] == c[j]) {
                is_duplicate = 1;
                break;
            }
        }
        if (!is_duplicate) {
            c[size_union] = b[i];
            size_union++;
        }
    }
    printf("Union of arrays: ");
    for (i = 0; i < size_union; i++) {
        printf("%d ", c[i]);
    }
    printf("\n\n");

    // Program 3: Intersection of arrays
    size_intersection = 0;
    for (i = 0; i < n1; i++) {
        found = 0;
        for (j = 0; j < n2; j++) {
            if (a[i] == b[j]) {
                found = 1;
                break;
            }
        }
        if (found) {
            is_duplicate = 0;
            for (j = 0; j < size_intersection; j++) {
                if (a[i] == c[j]) {
                    is_duplicate = 1;
                    break;
                }
            }
            if (!is_duplicate) {
                c[size_intersection] = a[i];
                size_intersection++;
            }
        }
    }
    printf("Intersection of arrays: ");
    if (size_intersection == 0) {
        printf("No intersection elements");
    } else {
        for (i = 0; i < size_intersection; i++) {
            printf("%d ", c[i]);
        }
    }
    printf("\n\n");

    // Program 4: Find common elements
    printf("Common elements: ");
    has_common = 0;
    for (i = 0; i < n1; i++) {
        for (j = 0; j < n2; j++) {
            if (a[i] == b[j]) {
                printf("%d ", a[i]);
                has_common = 1;
                break;
            }
        }
    }
    if (!has_common) {
        printf("None");
    }
    printf("\n");

    return 0;
}

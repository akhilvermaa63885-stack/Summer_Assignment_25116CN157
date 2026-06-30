#include <stdio.h>
#include <string.h>

// Structure for Program 4
struct Item {
    int id;
    char name[50];
    int qty;
    float price;
};

int main() {
    // Program 1 variables
    float calc_num1, calc_num2, calc_result;
    int calc_choice;

    // Program 2 variables
    int arr[5];
    int arr_choice;
    int arr_val, i;
    float arr_sum;

    // Program 3 variables
    char str_op[100];
    int str_choice;
    int str_len;
    char temp_char;

    // Program 4 variables
    struct Item inventory[3];
    float total_inventory_value = 0.0;

    // Program 1: Menu-driven Calculator
    printf("--- Program 1: Menu-driven Calculator ---\n");
    printf("Enter first number: ");
    scanf("%f", &calc_num1);
    printf("Enter second number: ");
    scanf("%f", &calc_num2);

    do {
        printf("\nCalculator Menu:\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Proceed to Next Program\n");
        printf("Enter your choice: ");
        scanf("%d", &calc_choice);

        switch (calc_choice) {
            case 1:
                calc_result = calc_num1 + calc_num2;
                printf("Result: %.2f + %.2f = %.2f\n", calc_num1, calc_num2, calc_result);
                break;
            case 2:
                calc_result = calc_num1 - calc_num2;
                printf("Result: %.2f - %.2f = %.2f\n", calc_num1, calc_num2, calc_result);
                break;
            case 3:
                calc_result = calc_num1 * calc_num2;
                printf("Result: %.2f * %.2f = %.2f\n", calc_num1, calc_num2, calc_result);
                break;
            case 4:
                if (calc_num2 != 0) {
                    calc_result = calc_num1 / calc_num2;
                    printf("Result: %.2f / %.2f = %.2f\n", calc_num1, calc_num2, calc_result);
                } else {
                    printf("Error: Division by zero is not allowed.\n");
                }
                break;
            case 5:
                printf("Exiting Calculator.\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (calc_choice != 5);
    printf("\n");

    // Program 2: Menu-driven Array Operations System
    printf("--- Program 2: Menu-driven Array Operations System ---\n");
    printf("Enter 5 integers for the array:\n");
    for (i = 0; i < 5; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    do {
        printf("\nArray Operations Menu:\n");
        printf("1. Find Maximum\n");
        printf("2. Find Minimum\n");
        printf("3. Calculate Sum and Average\n");
        printf("4. Proceed to Next Program\n");
        printf("Enter your choice: ");
        scanf("%d", &arr_choice);

        switch (arr_choice) {
            case 1:
                arr_val = arr[0];
                for (i = 1; i < 5; i++) {
                    if (arr[i] > arr_val) {
                        arr_val = arr[i];
                    }
                }
                printf("Maximum element in the array: %d\n", arr_val);
                break;
            case 2:
                arr_val = arr[0];
                for (i = 1; i < 5; i++) {
                    if (arr[i] < arr_val) {
                        arr_val = arr[i];
                    }
                }
                printf("Minimum element in the array: %d\n", arr_val);
                break;
            case 3:
                arr_sum = 0;
                for (i = 0; i < 5; i++) {
                    arr_sum += arr[i];
                }
                printf("Sum: %.0f, Average: %.2f\n", arr_sum, arr_sum / 5.0);
                break;
            case 4:
                printf("Exiting Array Operations.\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (arr_choice != 4);
    printf("\n");

    // Program 3: Menu-driven String Operations System
    printf("--- Program 3: Menu-driven String Operations System ---\n");
    printf("Enter a string: ");
    scanf(" %[^\n]", str_op);

    do {
        printf("\nString Operations Menu:\n");
        printf("1. Find Length of String\n");
        printf("2. Convert to Uppercase\n");
        printf("3. Reverse the String\n");
        printf("4. Proceed to Next Program\n");
        printf("Enter your choice: ");
        scanf("%d", &str_choice);

        switch (str_choice) {
            case 1:
                str_len = 0;
                while (str_op[str_len] != '\0') {
                    str_len++;
                }
                printf("Length of the string: %d\n", str_len);
                break;
            case 2:
                for (i = 0; str_op[i] != '\0'; i++) {
                    if (str_op[i] >= 'a' && str_op[i] <= 'z') {
                        str_op[i] = str_op[i] - 32;
                    }
                }
                printf("String in Uppercase: %s\n", str_op);
                break;
            case 3:
                str_len = 0;
                while (str_op[str_len] != '\0') {
                    str_len++;
                }
                for (i = 0; i < str_len / 2; i++) {
                    temp_char = str_op[i];
                    str_op[i] = str_op[str_len - 1 - i];
                    str_op[str_len - 1 - i] = temp_char;
                }
                printf("Reversed String: %s\n", str_op);
                break;
            case 4:
                printf("Exiting String Operations.\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (str_choice != 4);
    printf("\n");

    // Program 4: Inventory Management System
    printf("--- Program 4: Inventory Management System ---\n");
    printf("Enter details for 3 inventory items:\n");
    for (i = 0; i < 3; i++) {
        printf("\nItem %d:\n", i + 1);
        printf("Enter Item ID: ");
        scanf("%d", &inventory[i].id);
        printf("Enter Item Name: ");
        scanf(" %[^\n]", inventory[i].name);
        printf("Enter Quantity: ");
        scanf("%d", &inventory[i].qty);
        printf("Enter Unit Price: ");
        scanf("%f", &inventory[i].price);
    }

    printf("\n--- Current Inventory Status ---\n");
    printf("%-10s %-20s %-10s %-12s %-12s\n", "Item ID", "Name", "Quantity", "Unit Price", "Total Value");
    printf("--------------------------------------------------------------------\n");
    total_inventory_value = 0.0;
    for (i = 0; i < 3; i++) {
        float item_val = inventory[i].qty * inventory[i].price;
        total_inventory_value += item_val;
        printf("%-10d %-20s %-10d $%-11.2f $%-11.2f\n", 
               inventory[i].id, inventory[i].name, inventory[i].qty, inventory[i].price, item_val);
    }
    printf("--------------------------------------------------------------------\n");
    printf("Total Inventory Value: $%.2f\n", total_inventory_value);

    return 0;
}

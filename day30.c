#include <stdio.h>
#include <string.h>

// Structures for Program 2 & 3
struct Book {
    int id;
    char title[50];
    int is_issued; // 0 = Available, 1 = Issued
};

struct Employee {
    int id;
    char name[50];
    float salary;
};

// Helper functions for Program 4 (Phone Book Directory)
void displayPhoneBookMenu() {
    printf("\n--- Phone Book Menu ---\n");
    printf("1. Add Contact\n");
    printf("2. Display All Contacts\n");
    printf("3. Search Contact\n");
    printf("4. Exit Project\n");
    printf("Enter choice: ");
}

void addContact(char names[5][50], char phones[5][20], int *count) {
    if (*count >= 5) {
        printf("Phone book is full!\n");
        return;
    }
    printf("Enter contact name: ");
    scanf(" %[^\n]", names[*count]);
    printf("Enter phone number: ");
    scanf("%s", phones[*count]);
    (*count)++;
    printf("Contact added successfully!\n");
}

void displayContacts(char names[5][50], char phones[5][20], int count) {
    int i;
    if (count == 0) {
        printf("Phone book is empty.\n");
        return;
    }
    printf("\n%-20s %-20s\n", "Name", "Phone Number");
    printf("-----------------------------------------\n");
    for (i = 0; i < count; i++) {
        printf("%-20s %-20s\n", names[i], phones[i]);
    }
}

void searchContact(char names[5][50], char phones[5][20], int count, char search_name[50]) {
    int i, found = 0;
    for (i = 0; i < count; i++) {
        if (strcmp(names[i], search_name) == 0) {
            printf("Contact Found: Name: %s, Phone: %s\n", names[i], phones[i]);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Contact not found.\n");
    }
}

int main() {
    // Program 1 variables (Student record using parallel arrays & strings)
    int student_rolls[3];
    char student_names[3][50];
    float student_gpas[3];
    int i;

    // Program 2 variables (Mini library system)
    struct Book library[3];
    int lib_choice, book_id, found_book;

    // Program 3 variables (Mini employee management system)
    struct Employee employees[3];
    int search_emp_id, found_emp;
    float new_salary;

    // Program 4 variables (Phone book directory)
    char pb_names[5][50];
    char pb_phones[5][20];
    int pb_count = 0;
    int pb_choice;
    char pb_search[50];

    // Program 1: Student Record System using Arrays and Strings
    printf("--- Program 1: Student Record System (Parallel Arrays & Strings) ---\n");
    printf("Enter details for 3 students:\n");
    for (i = 0; i < 3; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &student_rolls[i]);
        printf("Enter Name: ");
        scanf(" %[^\n]", student_names[i]);
        printf("Enter GPA: ");
        scanf("%f", &student_gpas[i]);
    }

    printf("\n--- Student Records ---\n");
    printf("%-10s %-25s %-5s\n", "Roll No", "Name", "GPA");
    printf("--------------------------------------------\n");
    for (i = 0; i < 3; i++) {
        printf("%-10d %-25s %-5.2f\n", student_rolls[i], student_names[i], student_gpas[i]);
    }
    printf("\n");

    // Program 2: Mini Library System
    printf("--- Program 2: Mini Library System ---\n");
    printf("Add 3 books to initialize the library:\n");
    for (i = 0; i < 3; i++) {
        printf("\nBook %d:\n", i + 1);
        printf("Enter Book ID: ");
        scanf("%d", &library[i].id);
        printf("Enter Title: ");
        scanf(" %[^\n]", library[i].title);
        library[i].is_issued = 0; // default available
    }

    do {
        printf("\nLibrary Menu:\n");
        printf("1. View Book Catalog\n");
        printf("2. Issue a Book\n");
        printf("3. Return a Book\n");
        printf("4. Proceed to Next Program\n");
        printf("Enter choice: ");
        scanf("%d", &lib_choice);

        switch (lib_choice) {
            case 1:
                printf("\n%-10s %-30s %-12s\n", "Book ID", "Title", "Status");
                printf("----------------------------------------------------\n");
                for (i = 0; i < 3; i++) {
                    printf("%-10d %-30s %-12s\n", 
                           library[i].id, library[i].title, library[i].is_issued ? "Issued" : "Available");
                }
                break;
            case 2:
                printf("Enter Book ID to issue: ");
                scanf("%d", &book_id);
                found_book = 0;
                for (i = 0; i < 3; i++) {
                    if (library[i].id == book_id) {
                        found_book = 1;
                        if (library[i].is_issued == 1) {
                            printf("Book is already issued.\n");
                        } else {
                            library[i].is_issued = 1;
                            printf("Book issued successfully.\n");
                        }
                        break;
                    }
                }
                if (!found_book) {
                    printf("Book not found.\n");
                }
                break;
            case 3:
                printf("Enter Book ID to return: ");
                scanf("%d", &book_id);
                found_book = 0;
                for (i = 0; i < 3; i++) {
                    if (library[i].id == book_id) {
                        found_book = 1;
                        if (library[i].is_issued == 0) {
                            printf("Book is already in the library (not issued).\n");
                        } else {
                            library[i].is_issued = 0;
                            printf("Book returned successfully.\n");
                        }
                        break;
                    }
                }
                if (!found_book) {
                    printf("Book not found.\n");
                }
                break;
            case 4:
                printf("Exiting Library System.\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (lib_choice != 4);
    printf("\n");

    // Program 3: Mini Employee Management System
    printf("--- Program 3: Mini Employee Management System ---\n");
    printf("Enter details for 3 employees:\n");
    for (i = 0; i < 3; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &employees[i].id);
        printf("Enter Name: ");
        scanf(" %[^\n]", employees[i].name);
        printf("Enter Salary: ");
        scanf("%f", &employees[i].salary);
    }

    do {
        printf("\nEmployee Options:\n");
        printf("1. View All Employees\n");
        printf("2. Update Employee Salary\n");
        printf("3. Proceed to Next Program\n");
        printf("Enter choice: ");
        scanf("%d", &lib_choice); // reusing choice variable for simple inputs

        if (lib_choice == 1) {
            printf("\n%-10s %-25s %-12s\n", "ID", "Name", "Salary");
            printf("---------------------------------------------------\n");
            for (i = 0; i < 3; i++) {
                printf("%-10d %-25s $%-12.2f\n", employees[i].id, employees[i].name, employees[i].salary);
            }
        } else if (lib_choice == 2) {
            printf("Enter Employee ID to update salary: ");
            scanf("%d", &search_emp_id);
            found_emp = 0;
            for (i = 0; i < 3; i++) {
                if (employees[i].id == search_emp_id) {
                    printf("Current Salary for %s: $%.2f\n", employees[i].name, employees[i].salary);
                    printf("Enter new salary: ");
                    scanf("%f", &new_salary);
                    if (new_salary >= 0) {
                        employees[i].salary = new_salary;
                        printf("Salary updated successfully!\n");
                    } else {
                        printf("Invalid salary amount.\n");
                    }
                    found_emp = 1;
                    break;
                }
            }
            if (!found_emp) {
                printf("Employee with ID %d not found.\n", search_emp_id);
            }
        }
    } while (lib_choice != 3);
    printf("\n");

    // Program 4: Phone Book Directory (Mini Project using Arrays, Strings, and Functions)
    printf("--- Program 4: Complete Mini Project (Phone Book Directory) ---\n");
    do {
        displayPhoneBookMenu();
        scanf("%d", &pb_choice);

        switch (pb_choice) {
            case 1:
                addContact(pb_names, pb_phones, &pb_count);
                break;
            case 2:
                displayContacts(pb_names, pb_phones, pb_count);
                break;
            case 3:
                printf("Enter contact name to search: ");
                scanf(" %[^\n]", pb_search);
                searchContact(pb_names, pb_phones, pb_count, pb_search);
                break;
            case 4:
                printf("Exiting Phone Book Project. Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (pb_choice != 4);

    return 0;
}

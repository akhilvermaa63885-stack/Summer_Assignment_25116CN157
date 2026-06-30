#include <stdio.h>
#include <string.h>

// Structures for the programs
struct Book {
    int id;
    char title[100];
    char author[50];
};

struct Account {
    int acc_no;
    char holder_name[50];
    float balance;
};

struct Contact {
    char name[50];
    char phone[15];
    char email[50];
};

int main() {
    // Program 1 variables
    struct Book library[3];
    int i;

    // Program 2 variables
    struct Account user_acc;
    int bank_choice;
    float transaction_amt;

    // Program 3 variables
    int seats[10] = {0, 1, 0, 0, 0, 1, 0, 0, 1, 0}; // 0 = Available, 1 = Booked
    int seat_num;
    int booking_choice;

    // Program 4 variables
    struct Contact contacts[3];
    char search_name[50];
    int found_contact;

    // Program 1: Library Management System
    printf("--- Program 1: Library Management System ---\n");
    printf("Enter details for 3 books in the library:\n");
    for (i = 0; i < 3; i++) {
        printf("\nBook %d:\n", i + 1);
        printf("Enter Book ID: ");
        scanf("%d", &library[i].id);
        printf("Enter Title: ");
        scanf(" %[^\n]", library[i].title);
        printf("Enter Author: ");
        scanf(" %[^\n]", library[i].author);
    }

    printf("\n--- Library Catalog ---\n");
    printf("%-10s %-30s %-20s\n", "Book ID", "Title", "Author");
    printf("------------------------------------------------------------\n");
    for (i = 0; i < 3; i++) {
        printf("%-10d %-30s %-20s\n", library[i].id, library[i].title, library[i].author);
    }
    printf("\n");

    // Program 2: Bank Account System
    printf("--- Program 2: Bank Account System ---\n");
    printf("Create your bank account:\n");
    printf("Enter Account Number: ");
    scanf("%d", &user_acc.acc_no);
    printf("Enter Account Holder Name: ");
    scanf(" %[^\n]", user_acc.holder_name);
    printf("Enter Initial Deposit: ");
    scanf("%f", &user_acc.balance);

    do {
        printf("\nAccount Menu:\n");
        printf("1. Check Account Details & Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Proceed to Next Program\n");
        printf("Enter your choice: ");
        scanf("%d", &bank_choice);

        switch (bank_choice) {
            case 1:
                printf("\n--- Account Summary ---\n");
                printf("Account Number: %d\n", user_acc.acc_no);
                printf("Holder Name:    %s\n", user_acc.holder_name);
                printf("Balance:        $%.2f\n", user_acc.balance);
                break;
            case 2:
                printf("Enter deposit amount: ");
                scanf("%f", &transaction_amt);
                if (transaction_amt > 0) {
                    user_acc.balance += transaction_amt;
                    printf("$%.2f deposited successfully. New balance: $%.2f\n", transaction_amt, user_acc.balance);
                } else {
                    printf("Invalid deposit amount.\n");
                }
                break;
            case 3:
                printf("Enter withdrawal amount: ");
                scanf("%f", &transaction_amt);
                if (transaction_amt > user_acc.balance) {
                    printf("Insufficient balance!\n");
                } else if (transaction_amt <= 0) {
                    printf("Invalid withdrawal amount.\n");
                } else {
                    user_acc.balance -= transaction_amt;
                    printf("$%.2f withdrawn successfully. New balance: $%.2f\n", transaction_amt, user_acc.balance);
                }
                break;
            case 4:
                printf("Exiting Bank Account System.\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (bank_choice != 4);
    printf("\n");

    // Program 3: Ticket Booking System
    printf("--- Program 3: Ticket Booking System ---\n");
    do {
        printf("\nSeat Status (0 = Available, 1 = Booked):\n");
        for (i = 0; i < 10; i++) {
            printf("Seat %d: %s\n", i + 1, seats[i] == 0 ? "Available" : "[BOOKED]");
        }

        printf("\nOptions:\n");
        printf("1. Book a Seat\n");
        printf("2. Proceed to Next Program\n");
        printf("Enter your choice: ");
        scanf("%d", &booking_choice);

        if (booking_choice == 1) {
            printf("Enter seat number to book (1-10): ");
            scanf("%d", &seat_num);
            if (seat_num < 1 || seat_num > 10) {
                printf("Invalid seat number!\n");
            } else if (seats[seat_num - 1] == 1) {
                printf("Seat %d is already booked. Please choose another seat.\n", seat_num);
            } else {
                seats[seat_num - 1] = 1;
                printf("Seat %d booked successfully!\n", seat_num);
            }
        }
    } while (booking_choice != 2);
    printf("\n");

    // Program 4: Contact Management System
    printf("--- Program 4: Contact Management System ---\n");
    printf("Enter details for 3 contacts:\n");
    for (i = 0; i < 3; i++) {
        printf("\nContact %d:\n", i + 1);
        printf("Enter Name: ");
        scanf(" %[^\n]", contacts[i].name);
        printf("Enter Phone Number: ");
        scanf("%s", contacts[i].phone);
        printf("Enter Email: ");
        scanf("%s", contacts[i].email);
    }

    printf("\nEnter name of the contact to search: ");
    scanf(" %[^\n]", search_name);

    found_contact = 0;
    for (i = 0; i < 3; i++) {
        if (strcmp(contacts[i].name, search_name) == 0) {
            printf("\nContact Found!\n");
            printf("Name:  %s\n", contacts[i].name);
            printf("Phone: %s\n", contacts[i].phone);
            printf("Email: %s\n", contacts[i].email);
            found_contact = 1;
            break;
        }
    }
    if (!found_contact) {
        printf("Contact with name '%s' not found.\n", search_name);
    }

    return 0;
}

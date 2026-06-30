#include <stdio.h>

int main() {
    // Program 1 variables
    int secret_num = 45;
    int guess;
    int attempts = 0;

    // Program 2 variables
    int age;
    int has_id;

    // Program 3 variables
    float balance = 10000.0;
    int atm_choice;
    float amount;

    // Program 4 variables
    char ans1, ans2, ans3;
    int score = 0;

    // Program 1: Number Guessing Game
    printf("--- Program 1: Number Guessing Game ---\n");
    printf("I have chosen a secret number between 1 and 100. Try to guess it!\n");
    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess > secret_num) {
            printf("Too high! Try again.\n");
        } else if (guess < secret_num) {
            printf("Too low! Try again.\n");
        } else {
            printf("Congratulations! You guessed the number in %d attempts.\n", attempts);
        }
    } while (guess != secret_num);
    printf("\n");

    // Program 2: Voting Eligibility System
    printf("--- Program 2: Voting Eligibility System ---\n");
    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 18) {
        printf("Do you have a voter ID card? (1 for Yes, 0 for No): ");
        scanf("%d", &has_id);
        if (has_id == 1) {
            printf("You are eligible to vote.\n");
        } else {
            printf("You are old enough, but you need a voter ID card to vote. Please register.\n");
        }
    } else {
        printf("You are not eligible to vote. You must wait %d more years.\n", 18 - age);
    }
    printf("\n");

    // Program 3: ATM Simulation
    printf("--- Program 3: ATM Simulation ---\n");
    do {
        printf("\nATM Menu:\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit ATM\n");
        printf("Enter your choice: ");
        scanf("%d", &atm_choice);

        switch (atm_choice) {
            case 1:
                printf("Your current balance is: $%.2f\n", balance);
                break;
            case 2:
                printf("Enter deposit amount: ");
                scanf("%f", &amount);
                if (amount > 0) {
                    balance += amount;
                    printf("$%.2f deposited successfully.\n", amount);
                } else {
                    printf("Invalid amount.\n");
                }
                break;
            case 3:
                printf("Enter withdrawal amount: ");
                scanf("%f", &amount);
                if (amount > balance) {
                    printf("Insufficient balance!\n");
                } else if (amount <= 0) {
                    printf("Invalid amount.\n");
                } else {
                    balance -= amount;
                    printf("$%.2f withdrawn successfully.\n", amount);
                }
                break;
            case 4:
                printf("Thank you for using the ATM.\n");
                break;
            default:
                printf("Invalid choice! Please select a valid option.\n");
        }
    } while (atm_choice != 4);
    printf("\n");

    // Program 4: Quiz Application
    printf("--- Program 4: Quiz Application ---\n");
    printf("Welcome to the quiz! Answer the following 3 questions.\n\n");

    // Question 1
    printf("Q1: What is the capital of France?\n");
    printf("A) Berlin\nB) London\nC) Paris\nD) Rome\n");
    printf("Your answer (A/B/C/D): ");
    scanf(" %c", &ans1);
    if (ans1 == 'C' || ans1 == 'c') {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! The correct answer is C (Paris).\n\n");
    }

    // Question 2
    printf("Q2: Which programming language is known as the mother of all languages?\n");
    printf("A) C\nB) Java\nC) Python\nD) C++\n");
    printf("Your answer (A/B/C/D): ");
    scanf(" %c", &ans2);
    if (ans2 == 'A' || ans2 == 'a') {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! The correct answer is A (C).\n\n");
    }

    // Question 3
    printf("Q3: Which planet is known as the Red Planet?\n");
    printf("A) Earth\nB) Mars\nC) Jupiter\nD) Venus\n");
    printf("Your answer (A/B/C/D): ");
    scanf(" %c", &ans3);
    if (ans3 == 'B' || ans3 == 'b') {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! The correct answer is B (Mars).\n\n");
    }

    printf("Quiz completed! Your final score is %d out of 3.\n", score);

    return 0;
}

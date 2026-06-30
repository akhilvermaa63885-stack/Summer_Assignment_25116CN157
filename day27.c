#include <stdio.h>
#include <string.h>

// Structures for the programs
struct Student {
    int roll_no;
    char name[50];
    float gpa;
};

struct Employee {
    int id;
    char name[50];
    char dept[30];
};

int main() {
    // Program 1 variables
    struct Student students[3];
    int i;

    // Program 2 variables
    struct Employee employees[3];
    int search_id;
    int found;

    // Program 3 variables
    float basic_salary, hra, da, pf, gross_salary, net_salary;

    // Program 4 variables
    char student_name[50];
    int roll_num;
    float sub1, sub2, sub3;
    float total_marks, percentage;
    char grade;

    // Program 1: Student Record Management System
    printf("--- Program 1: Student Record Management System ---\n");
    printf("Enter details for 3 students:\n");
    for (i = 0; i < 3; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &students[i].roll_no);
        printf("Enter Name: ");
        scanf(" %[^\n]", students[i].name);
        printf("Enter GPA: ");
        scanf("%f", &students[i].gpa);
    }

    printf("\n--- Student Records ---\n");
    printf("%-10s %-20s %-5s\n", "Roll No", "Name", "GPA");
    printf("---------------------------------------\n");
    for (i = 0; i < 3; i++) {
        printf("%-10d %-20s %-5.2f\n", students[i].roll_no, students[i].name, students[i].gpa);
    }
    printf("\n");

    // Program 2: Employee Management System
    printf("--- Program 2: Employee Management System ---\n");
    printf("Enter details for 3 employees:\n");
    for (i = 0; i < 3; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("Enter Employee ID: ");
        scanf("%d", &employees[i].id);
        printf("Enter Name: ");
        scanf(" %[^\n]", employees[i].name);
        printf("Enter Department: ");
        scanf(" %[^\n]", employees[i].dept);
    }

    printf("\nEnter Employee ID to search: ");
    scanf("%d", &search_id);

    found = 0;
    for (i = 0; i < 3; i++) {
        if (employees[i].id == search_id) {
            printf("\nEmployee Found!\n");
            printf("ID: %d\n", employees[i].id);
            printf("Name: %s\n", employees[i].name);
            printf("Department: %s\n", employees[i].dept);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Employee with ID %d not found.\n", search_id);
    }
    printf("\n");

    // Program 3: Salary Management System
    printf("--- Program 3: Salary Management System ---\n");
    printf("Enter basic salary of the employee: ");
    scanf("%f", &basic_salary);

    // Calculate components
    hra = 0.20 * basic_salary; // 20% House Rent Allowance
    da = 0.50 * basic_salary;  // 50% Dearness Allowance
    pf = 0.12 * basic_salary;  // 12% Provident Fund

    gross_salary = basic_salary + hra + da;
    net_salary = gross_salary - pf;

    printf("\n--- Salary Slip ---\n");
    printf("Basic Salary:      $%.2f\n", basic_salary);
    printf("HRA (20%%):         $%.2f\n", hra);
    printf("DA (50%%):          $%.2f\n", da);
    printf("PF (12%% deduction): $%.2f\n", pf);
    printf("---------------------------\n");
    printf("Gross Salary:      $%.2f\n", gross_salary);
    printf("Net Salary:        $%.2f\n", net_salary);
    printf("\n");

    // Program 4: Marksheet Generation System
    printf("--- Program 4: Marksheet Generation System ---\n");
    printf("Enter student name: ");
    scanf(" %[^\n]", student_name);
    printf("Enter roll number: ");
    scanf("%d", &roll_num);

    printf("Enter marks for Physics: ");
    scanf("%f", &sub1);
    printf("Enter marks for Chemistry: ");
    scanf("%f", &sub2);
    printf("Enter marks for Mathematics: ");
    scanf("%f", &sub3);

    total_marks = sub1 + sub2 + sub3;
    percentage = (total_marks / 300.0) * 100.0;

    if (percentage >= 80) {
        grade = 'A';
    } else if (percentage >= 60) {
        grade = 'B';
    } else if (percentage >= 40) {
        grade = 'C';
    } else {
        grade = 'F';
    }

    printf("\n=========================================\n");
    printf("               MARKSHEET                 \n");
    printf("=========================================\n");
    printf("Name: %-25s Roll No: %d\n", student_name, roll_num);
    printf("-----------------------------------------\n");
    printf("Subject          Max Marks   Marks Obtained\n");
    printf("-----------------------------------------\n");
    printf("Physics             100          %.2f\n", sub1);
    printf("Chemistry           100          %.2f\n", sub2);
    printf("Mathematics         100          %.2f\n", sub3);
    printf("-----------------------------------------\n");
    printf("Total Marks:        300          %.2f\n", total_marks);
    printf("Percentage:                      %.2f%%\n", percentage);
    printf("Grade:                           %c\n", grade);
    printf("=========================================\n");

    return 0;
}

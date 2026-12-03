/*
 * File Name : Practical45.c
 * Lab Plan  : Lect. No. 19-20 (CO3)
 * Topic     : Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.
 */

#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter student marks (0 - 100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered! Please enter a value between 0 and 100.\n");
        return 1;
    }

    // Calculating grade using if-else-if ladder
    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 75) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 40) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Calculated Grade: %c\n", grade);

    // Displaying remarks using switch-case
    printf("Remark: ");
    switch (grade) {
        case 'A':
            printf("Outstanding Performance!\n");
            break;
        case 'B':
            printf("Very Good! Keep it up.\n");
            break;
        case 'C':
            printf("Good, but there is room for improvement.\n");
            break;
        case 'D':
            printf("Satisfactory. Work harder next time.\n");
            break;
        case 'F':
            printf("Failed. Needs sincere effort and re-examination.\n");
            break;
        default:
            printf("Unknown Grade.\n");
    }

    return 0;
}

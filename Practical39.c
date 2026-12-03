/*
 * File Name : Practical39.c
 * Lab Plan  : Lect. No. 7-8 (CO1)
 * Topic     : Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.
 */

#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter student name: ");
    scanf(" %49[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3.0f;

    printf("\n================ STUDENT REPORT ================\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d years\n", age);
    printf("Subject 1  : %.2f\n", m1);
    printf("Subject 2  : %.2f\n", m2);
    printf("Subject 3  : %.2f\n", m3);
    printf("------------------------------------------------\n");
    printf("Total      : %.2f / 300.00\n", total);
    printf("Percentage : %.2f%%\n", percentage);
    printf("================================================\n");

    return 0;
}

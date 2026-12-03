/*
 * File Name : Practical40.c
 * Lab Plan  : Lect. No. 9-10 (CO2)
 * Topic     : Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
 */

#include <stdio.h>

// Global variable (accessible throughout the file)
int globalCounter = 10;

int main() {
    // Naming conventions: camelCase and snake_case
    int studentAge = 20;
    float cgpa_score = 8.75f;
    char sectionGrade = 'A';

    // Constant declaration using const keyword
    const int MAX_CREDITS = 24;

    printf("--- Outer Scope (main) ---\n");
    printf("Global Counter : %d\n", globalCounter);
    printf("Student Age    : %d\n", studentAge);
    printf("CGPA Score     : %.2f\n", cgpa_score);
    printf("Section Grade  : %c\n", sectionGrade);
    printf("Max Credits    : %d\n", MAX_CREDITS);

    // Inner block scope demonstration
    {
        int blockVariable = 50;
        int studentAge = 25; // Shadows outer studentAge inside this block
        printf("\n--- Inner Block Scope ---\n");
        printf("Block Variable      : %d\n", blockVariable);
        printf("Inner Student Age   : %d\n", studentAge);
    }

    printf("\n--- Back to Outer Scope ---\n");
    printf("Outer Student Age   : %d\n", studentAge);

    return 0;
}

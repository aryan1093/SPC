/*
 * File Name : Practical57.c
 * Lab Plan  : Lect. No. 43-44 (CO5)
 * Topic     : Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
 */

#include <stdio.h>

int main() {
    // Part 1: 1D Array for Student Marks
    int n;
    printf("=== Part 1: Student Marks Analysis (1D Array) ===\n");
    printf("Enter number of students: ");
    scanf("%d", &n);

    float marks[n], total = 0.0f, highest, lowest;
    for (int i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
        if (i == 0) {
            highest = lowest = marks[i];
        } else {
            if (marks[i] > highest) highest = marks[i];
            if (marks[i] < lowest) lowest = marks[i];
        }
    }

    printf("Total Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", total / n);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n\n", lowest);

    // Part 2: 2D Array for Matrix Addition
    int r, c;
    printf("=== Part 2: Matrix Addition (2D Array) ===\n");
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    int matA[r][c], matB[r][c], sum[r][c];

    printf("Enter elements of Matrix A:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matA[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matB[i][j]);
            sum[i][j] = matA[i][j] + matB[i][j];
        }
    }

    printf("Resultant Matrix (A + B):\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}

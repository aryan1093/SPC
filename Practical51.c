/*
 * File Name : Practical51.c
 * Lab Plan  : Lect. No. 31-32 (CO3)
 * Topic     : Write a program to print the following patterns: (a) Left-aligned star triangle (6 rows) and (b) Right-aligned star triangle (6 rows).
 */

#include <stdio.h>

int main() {
    int rows = 6;

    // Pattern (a)
    printf("Pattern a):\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    // Pattern (b)
    printf("Pattern b):\n");
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

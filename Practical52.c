/*
 * File Name : Practical52.c
 * Lab Plan  : Lect. No. 33-34 (CO3)
 * Topic     : Write the program to print the 6x6 number multiplication grid pattern (1 to 6).
 */

#include <stdio.h>

int main() {
    int n = 6;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            printf("%-4d", i * j);
        }
        printf("\n");
    }

    return 0;
}

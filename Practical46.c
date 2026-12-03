/*
 * File Name : Practical46.c
 * Lab Plan  : Lect. No. 21-22 (CO3)
 * Topic     : Create a program using while loop to print the sum of first n natural numbers.
 */

#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;

    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Please enter a natural number (>= 1).\n");
        return 1;
    }

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);

    return 0;
}

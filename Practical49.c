/*
 * File Name : Practical49.c
 * Lab Plan  : Lect. No. 27-28 (CO3)
 * Topic     : Implement a program to generate the Fibonacci series.
 */

#include <stdio.h>

int main() {
    int n;
    long long first = 0, second = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number of terms.\n");
        return 1;
    }

    printf("Fibonacci Series (%d terms): ", n);
    for (int i = 1; i <= n; i++) {
        printf("%lld ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    return 0;
}

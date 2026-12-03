/*
 * File Name : Practical54.c
 * Lab Plan  : Lect. No. 37-38 (CO4)
 * Topic     : Write program to Display Prime Numbers Between Intervals Using Function.
 */

#include <stdio.h>

// Function to check if a number is prime
int isPrime(int num) {
    if (num <= 1) {
        return 0;
    }
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

// Function to display all primes between start and end
void displayPrimesBetween(int start, int end) {
    if (start > end) {
        int temp = start;
        start = end;
        end = temp;
    }

    printf("Prime numbers between %d and %d: ", start, end);
    int found = 0;
    for (int i = start; i <= end; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            found = 1;
        }
    }
    if (!found) {
        printf("None");
    }
    printf("\n");
}

int main() {
    int low, high;

    printf("Enter two intervals (lower and upper limits): ");
    scanf("%d %d", &low, &high);

    displayPrimesBetween(low, high);

    return 0;
}

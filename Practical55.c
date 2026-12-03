/*
 * File Name : Practical55.c
 * Lab Plan  : Lect. No. 39-40 (CO4)
 * Topic     : Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.
 */

#include <stdio.h>

// (a) User-defined function to calculate factorial
unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

// (b) User-defined function to check prime number
int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

// (c) User-defined function to swap two numbers (call by reference)
void swapNumbers(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int num, a, b;

    printf("Enter a positive integer for factorial & prime check: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("(a) Factorial is not defined for negative numbers.\n");
    } else {
        printf("(a) Factorial of %d = %llu\n", num, factorial(num));
    }

    if (isPrime(num)) {
        printf("(b) %d is a Prime number.\n\n", num);
    } else {
        printf("(b) %d is NOT a Prime number.\n\n", num);
    }

    printf("Enter two numbers to swap (a and b): ");
    scanf("%d %d", &a, &b);
    printf("(c) Before Swap: a = %d, b = %d\n", a, b);
    swapNumbers(&a, &b);
    printf("    After Swap : a = %d, b = %d\n", a, b);

    return 0;
}

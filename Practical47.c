/*
 * File Name : Practical47.c
 * Lab Plan  : Lect. No. 23-24 (CO3)
 * Topic     : Create a program to check a number is Armstrong or not using for loop.
 */

#include <stdio.h>

int main() {
    int num, temp, digits = 0, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("%d is not an Armstrong number.\n", num);
        return 0;
    }

    // Count digits using for loop
    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }
    if (num == 0) {
        digits = 1;
    }

    // Calculate sum of digits raised to power of 'digits' using for loop
    for (temp = num; temp != 0; temp /= 10) {
        int rem = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) {
            power *= rem;
        }
        sum += power;
    }

    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number.\n", num);
    }

    return 0;
}

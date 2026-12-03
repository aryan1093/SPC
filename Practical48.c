/*
 * File Name : Practical48.c
 * Lab Plan  : Lect. No. 25-26 (CO3)
 * Topic     : Create a program to count the digits in a number and then print the reverse of the number also.
 */

#include <stdio.h>

int main() {
    long long num, temp, reversed = 0;
    int count = 0;

    printf("Enter an integer: ");
    scanf("%lld", &num);

    temp = (num < 0) ? -num : num;

    if (temp == 0) {
        count = 1;
        reversed = 0;
    } else {
        while (temp > 0) {
            int digit = temp % 10;
            reversed = reversed * 10 + digit;
            count++;
            temp /= 10;
        }
        if (num < 0) {
            reversed = -reversed;
        }
    }

    printf("Total digits in %lld : %d\n", num, count);
    printf("Reverse of %lld      : %lld\n", num, reversed);

    return 0;
}

/*
 * File Name : Practical53.c
 * Lab Plan  : Lect. No. 35-36 (CO3)
 * Topic     : Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.
 */

#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers: ");
    int a = 0, b = 1, next;
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n\n");

    // (b) Sum of even numbers till N
    int N, evenSum = 0;
    printf("(b) Enter N to find sum of even numbers till N: ");
    scanf("%d", &N);
    for (int i = 2; i <= N; i += 2) {
        evenSum += i;
    }
    printf("Sum of even numbers from 1 to %d = %d\n\n", N, evenSum);

    // (c) Demonstration of continue, break, and goto in a loop
    printf("(c) Demonstrating continue, break, and goto (1 to 10):\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            printf("[Skipping 3 using continue] ");
            continue;
        }
        if (i == 7) {
            printf("[Stopping at 7 using break]\n");
            break;
        }
        if (i == 9) {
            goto end_label;
        }
        printf("%d ", i);
    }

    // Demonstrating goto jump
    int trigger = 1;
    if (trigger) {
        goto end_label;
    }
    printf("This line is skipped by goto.\n");

end_label:
    printf("Reached end_label via goto statement.\n");

    return 0;
}

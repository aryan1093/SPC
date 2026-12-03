/*
 * File Name : Practical43.c
 * Lab Plan  : Lect. No. 15-16 (CO2)
 * Topic     : Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
 */

#include <stdio.h>

int main() {
    int n1, n2, n3, maxNum;

    printf("Enter three integers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    // Nested ternary operator to find maximum of three numbers
    maxNum = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Maximum of (%d, %d, %d) is: %d\n\n", n1, n2, n3, maxNum);

    // Type casting demonstrations
    int intVal = 7, divBy = 2;
    float floatVal = 66.85f;
    char charVal = 'A';

    printf("=== Type Casting Demonstrations ===\n");
    printf("Without cast (7 / 2)          : %d\n", intVal / divBy);
    printf("Explicit int to float         : %.2f\n", (float)intVal / divBy);
    printf("Explicit float (66.85) to int : %d\n", (int)floatVal);
    printf("Explicit float (66.85) to char: %c (ASCII %d)\n", (char)floatVal, (int)floatVal);
    printf("Implicit/Explicit char to int : '%c' -> %d\n", charVal, (int)charVal);

    return 0;
}

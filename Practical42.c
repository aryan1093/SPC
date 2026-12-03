/*
 * File Name : Practical42.c
 * Lab Plan  : Lect. No. 13-14 (CO2)
 * Topic     : Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
 */

#include <stdio.h>

int main() {
    int a = 12, b = 5, temp;

    printf("Initial values: a = %d, b = %d\n\n", a, b);

    // 1. Arithmetic Operators
    printf("1. Arithmetic Operators:\n");
    printf("   a + b = %d, a - b = %d, a * b = %d, a / b = %d, a %% b = %d\n\n",
           a + b, a - b, a * b, a / b, a % b);

    // 2. Relational Operators
    printf("2. Relational Operators (1 = True, 0 = False):\n");
    printf("   a > b : %d | a < b : %d | a == b : %d | a != b : %d\n\n",
           a > b, a < b, a == b, a != b);

    // 3. Logical Operators
    printf("3. Logical Operators:\n");
    printf("   (a > 10 && b < 10) : %d\n", (a > 10 && b < 10));
    printf("   (a < 10 || b < 10) : %d\n", (a < 10 || b < 10));
    printf("   !(a == b)          : %d\n\n", !(a == b));

    // 4. Assignment Operators
    temp = a;
    printf("4. Assignment Operators (starting temp = %d):\n", temp);
    temp += 5; printf("   temp += 5  -> %d\n", temp);
    temp -= 3; printf("   temp -= 3  -> %d\n", temp);
    temp *= 2; printf("   temp *= 2  -> %d\n", temp);
    temp /= 4; printf("   temp /= 4  -> %d\n\n", temp);

    // 5. Increment / Decrement Operators
    temp = 10;
    printf("5. Increment / Decrement Operators (temp = 10):\n");
    printf("   Post-increment (temp++) : %d (now temp = %d)\n", temp++, temp);
    printf("   Pre-increment  (++temp) : %d\n", ++temp);
    printf("   Post-decrement (temp--) : %d (now temp = %d)\n", temp--, temp);
    printf("   Pre-decrement  (--temp) : %d\n\n", --temp);

    // 6. Bitwise Operators
    printf("6. Bitwise Operators (a = %d, b = %d):\n", a, b);
    printf("   a & b  (AND)         : %d\n", a & b);
    printf("   a | b  (OR)          : %d\n", a | b);
    printf("   a ^ b  (XOR)         : %d\n", a ^ b);
    printf("   ~a     (NOT)         : %d\n", ~a);
    printf("   a << 1 (Left Shift)  : %d\n", a << 1);
    printf("   a >> 1 (Right Shift) : %d\n", a >> 1);

    return 0;
}

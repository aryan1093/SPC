/*
 * File Name : Practical41.c
 * Lab Plan  : Lect. No. 11-12 (CO2)
 * Topic     : Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
 */

#include <stdio.h>

int main() {
    int a = 25, b = 4;
    short int s = 120;
    long int l = 100000L;
    unsigned int u = 400U;
    float f = 12.5f;
    double d = 45.6789;
    long double ld = 123.456789L;
    char ch = 'Z';

    printf("=== Sizes of Data Types & Modifiers (in bytes) ===\n");
    printf("char          : %zu byte\n", sizeof(ch));
    printf("short int     : %zu bytes\n", sizeof(s));
    printf("int           : %zu bytes\n", sizeof(a));
    printf("unsigned int  : %zu bytes\n", sizeof(u));
    printf("long int      : %zu bytes\n", sizeof(l));
    printf("float         : %zu bytes\n", sizeof(f));
    printf("double        : %zu bytes\n", sizeof(d));
    printf("long double   : %zu bytes\n", sizeof(ld));

    printf("\n=== Sample Arithmetic Operations ===\n");
    printf("a = %d, b = %d\n", a, b);
    printf("Addition (a + b)       : %d\n", a + b);
    printf("Subtraction (a - b)    : %d\n", a - b);
    printf("Multiplication (a * b) : %d\n", a * b);
    printf("Integer Division (a/b) : %d\n", a / b);
    printf("Modulus (a %% b)        : %d\n", a % b);
    printf("Float Division         : %.2f\n", f / b);

    return 0;
}

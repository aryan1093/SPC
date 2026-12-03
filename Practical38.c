/*
 * File Name : Practical38.c
 * Lab Plan  : Lect. No. 5-6 (CO1)
 * Topic     : Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
 */

#include <stdio.h>

// Preprocessor macro definitions (symbolic constants & macro function)
#define PI 3.14159
#define LAB_NAME "C Programming Lab"
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;

    /*
     * Comments are stripped out during the preprocessing phase.
     * The statement below is commented out, so it will NOT execute:
     * radius = 100.0;
     */

    printf("Course: %s\n", LAB_NAME);
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle using macro: %.2f\n", CIRCLE_AREA(radius));

    return 0;
}

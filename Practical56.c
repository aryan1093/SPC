/*
 * File Name : Practical56.c
 * Lab Plan  : Lect. No. 41-42 (CO4)
 * Topic     : Experiment with auto, static, register, and extern variables.
 */

#include <stdio.h>

// External (global) variable definition
int externVar = 100;

void demonstrateStatic() {
    // static retains its value across multiple function calls
    static int staticCount = 0;
    auto int autoCount = 0; // auto is default for local variables

    staticCount++;
    autoCount++;

    printf("Inside function -> staticCount = %d, autoCount = %d\n", staticCount, autoCount);
}

int main() {
    // extern declaration refers to global externVar
    extern int externVar;

    // register hints compiler to store variable in CPU register for fast access
    register int regLoopVar;

    printf("Extern variable value: %d\n\n", externVar);

    printf("Calling demonstrateStatic() 3 times:\n");
    for (regLoopVar = 1; regLoopVar <= 3; regLoopVar++) {
        demonstrateStatic();
    }

    return 0;
}

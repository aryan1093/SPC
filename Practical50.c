/*
 * File Name : Practical50.c
 * Lab Plan  : Lect. No. 29-30 (CO3)
 * Topic     : Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is positive, negative or zero
 */

#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    int num;

    // Part (i): Check vowel or consonant using switch-case
    printf("(i) Enter an alphabet: ");
    scanf(" %c", &ch);

    if (isalpha((unsigned char)ch)) {
        switch (tolower((unsigned char)ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("'%c' is a Vowel.\n\n", ch);
                break;
            default:
                printf("'%c' is a Consonant.\n\n", ch);
        }
    } else {
        printf("'%c' is not an alphabet.\n\n", ch);
    }

    // Part (ii): Check positive, negative, or zero using switch-case
    printf("(ii) Enter an integer: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0)) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case -1:
            printf("%d is Negative.\n", num);
            break;
        case 0:
            printf("The number is Zero.\n");
            break;
    }

    return 0;
}

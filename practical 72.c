// Student Grade Using else-if Ladder
#include <stdio.h>

int main() {
    float marks;
    if (scanf("%f", &marks) != 1) return 0;

    if (marks < 0 || marks > 100) {
        printf("Invalid marks\n");
    } else if (marks >= 90) {
        printf("Grade A+\n");
    } else if (marks >= 80) {
        printf("Grade A\n");
    } else if (marks >= 70) {
        printf("Grade B\n");
    } else if (marks >= 60) {
        printf("Grade C\n");
    } else if (marks >= 50) {
        printf("Grade D\n");
    } else {
        printf("Grade F\n");
    }

    return 0;
}

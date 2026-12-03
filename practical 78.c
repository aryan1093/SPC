// Student Grade
#include <stdio.h>

int main() {
    int marks;
    if (scanf("%d", &marks) != 1) return 0;

    if (marks >= 90) {
        printf("A\n");
    } else if (marks >= 75) {
        printf("B\n");
    } else if (marks >= 60) {
        printf("C\n");
    } else if (marks >= 40) {
        printf("D\n");
    } else {
        printf("Fail\n");
    }

    return 0;
}

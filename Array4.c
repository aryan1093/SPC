#include <stdio.h>

int main()
{
    int n, marks[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    int max = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > max) {
            max = marks[i];
        }
    }

    printf("The maximum marks are %d", max);
}
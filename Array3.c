#include <stdio.h>

int main()
{
    int n, marks[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    int min = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] < min) {
            min = marks[i];
        }
    }

    printf("Minimum marks: %d\n", min);
    return 0;
}

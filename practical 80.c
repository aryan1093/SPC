// Print an Alternating Binary Triangle Pattern
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 1; i <= n; i++) {
        int val = (i % 2 == 1) ? 1 : 0;
        for (int j = 1; j <= i; j++) {
            printf("%d ", val);
            val = 1 - val;
        }
        printf("\n");
    }

    return 0;
}

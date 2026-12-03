// Print an Alternating Number and Alphabet Triangle Pattern
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if (i % 2 == 1) {
                printf("%d ", j);
            } else {
                printf("%c ", 'A' + j - 1);
            }
        }
        printf("\n");
    }

    return 0;
}

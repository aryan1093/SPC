// Swap Two Numbers using XOR
#include <stdio.h>

int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;

    if (a != b) {
        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }

    printf("%d %d\n", a, b);
    return 0;
}

// Swap Two Numbers Using a Third Variable
#include <stdio.h>

int main() {
    int a, b, temp;
    if (scanf("%d %d", &a, &b) != 2) return 0;

    temp = a;
    a = b;
    b = temp;

    printf("%d %d\n", a, b);
    return 0;
}

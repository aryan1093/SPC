// Reverse and Original number are equal or not?
#include <stdio.h>

int main() {
    int n, original, rem;
    long long rev = 0;

    if (scanf("%d", &n) != 1) return 0;
    original = n;

    int temp = (n < 0) ? -n : n;
    while (temp > 0) {
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp /= 10;
    }
    if (n < 0) rev = -rev;

    if (rev == original) {
        printf("Equal\n");
    } else {
        printf("Not Equal\n");
    }

    return 0;
}

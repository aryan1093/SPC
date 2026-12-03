// Happy Numbers in a Range
#include <stdio.h>

int sum_sq_digits(int x) {
    int s = 0;
    while (x > 0) {
        int d = x % 10;
        s += d * d;
        x /= 10;
    }
    return s;
}

int is_happy(int n) {
    int slow = n, fast = n;
    do {
        slow = sum_sq_digits(slow);
        fast = sum_sq_digits(sum_sq_digits(fast));
    } while (slow != fast);
    return slow == 1;
}

int main() {
    int l, r;
    if (scanf("%d %d", &l, &r) != 2) return 0;

    int found = 0;
    for (int i = l; i <= r; i++) {
        if (i > 0 && is_happy(i)) {
            printf("%d ", i);
            found = 1;
        }
    }
    if (!found) {
        printf("-1");
    }
    printf("\n");

    return 0;
}

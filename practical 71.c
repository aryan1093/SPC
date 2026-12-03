// Sum, Count and Maximum Until Zero
#include <stdio.h>
#include <limits.h>

int main() {
    long long x, sum = 0;
    int count = 0;
    long long max_val = LLONG_MIN;

    while (scanf("%lld", &x) == 1 && x != 0) {
        sum += x;
        count++;
        if (x > max_val) {
            max_val = x;
        }
    }

    if (count == 0) {
        printf("Sum = 0, Count = 0, Max = 0\n");
    } else {
        printf("Sum = %lld, Count = %d, Max = %lld\n", sum, count, max_val);
    }

    return 0;
}

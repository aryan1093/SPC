// Consecutive Sum Splits
#include <stdio.h>

int main() {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;

    long long count = 0;
    for (long long k = 2; k * (k - 1) / 2 < n; k++) {
        long long rem = n - (k * (k - 1)) / 2;
        if (rem % k == 0) {
            count++;
        }
    }

    printf("%lld\n", count);
    return 0;
}

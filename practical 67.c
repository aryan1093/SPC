// The Lamp Corridor
#include <stdio.h>

int main() {
    int n, q;
    if (scanf("%d %d", &n, &q) != 2) return 0;

    int lamp[n + 1];
    for (int i = 1; i <= n; i++) {
        lamp[i] = 0;
    }

    for (int k = 0; k < q; k++) {
        int l, r;
        if (scanf("%d %d", &l, &r) != 2) break;
        if (l < 1) l = 1;
        if (r > n) r = n;
        for (int i = l; i <= r; i++) {
            lamp[i] = !lamp[i];
        }
    }

    int on_count = 0;
    for (int i = 1; i <= n; i++) {
        if (lamp[i]) on_count++;
    }

    printf("%d\n", on_count);
    return 0;
}

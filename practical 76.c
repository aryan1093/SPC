// Number is divisible by 5 and 7 or not
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    if (n % 5 == 0 && n % 7 == 0) {
        printf("Divisible by both 5 and 7\n");
    } else {
        printf("Not divisible by both 5 and 7\n");
    }

    return 0;
}

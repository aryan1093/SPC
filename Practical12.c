//Pythagorean Triplet Counter
#include <stdio.h>
/* Include other headers as needed */
int main() {
    int N;
    scanf("%d", &N);
    int count = 0;
    for (int i = 1; i <= N; i++) {
        for (int j = i + 1; j <= N; j++) {
            for (int k = j + 1; k <= N; k++) {
                if (i * i + j * j == k * k) {
                    count++;
                }
            }
        }
    }
    printf("%d\n", count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

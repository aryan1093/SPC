//Zigzag Number Triangle
#include <stdio.h>
/* Include other headers as needed */
#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
    int nextNumber = 1;
    for (int row = 1; row <= N; row++) {
        int first = nextNumber;
        int last = first + row - 1;
        if (row % 2 == 1) {
            for (int number = first; number <= last; number++) {
                if (number > first) {
                    printf(" ");
                }
                printf("%d", number);
            }
        } else {
            for (int number = last; number >= first; number--) {
                if (number < last) {
                    printf(" ");
                }
                printf("%d", number);
            }
        }
        printf("\n");
        nextNumber = last + 1;
    }
    return 0;
}

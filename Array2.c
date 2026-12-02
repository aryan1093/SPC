#include <stdio.h>

int main()
{
    int numbers[4];
    int product = 1;

    for (int i = 0; i < 4; i++) {
        scanf("%d", &numbers[i]);
        product = product * numbers[i];
    }

    printf("Product of all elements: %d\n", product);
    return 0;
}
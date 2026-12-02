#include <stdio.h>

int main()
{
    int size, numbers[100], searchNumber;
    int flag = 0;

    scanf("%d", &size);

    for (int i = 0; i < size; i++) {
        scanf("%d", &numbers[i]);
    }

    scanf("%d", &searchNumber);

    for (int i = 0; i < size; i++) {
        if (numbers[i] == searchNumber) {
            flag = 1;
        }
    }

    if (flag == 1) {
        printf("Search successful\n");
    } 
    else {
        printf("Search unsuccessful\n");
    }

    return 0;
}

#include <stdio.h>
int main()
{
    int size;
    printf("Enter The size of the Array");
    scanf("%d",&size);
    int marks[size];

    int sum = 0;
    for(int i=0; i<size; i++){
        scanf("%d",&marks[i]);
        sum += marks[i];
    }

    printf("Sum of all elements: %d\n", sum);

    return 0;
}

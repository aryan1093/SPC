#include <stdio.h>
int main()
{
    int i,j,k;
    k = 4;
    for(i=1;i<=k;i++){
        for(j=1;j<=i;j++){
            printf(" %d ", j);
        }
        printf("\n");
    }
    return 0;
}
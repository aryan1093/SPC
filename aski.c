#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    char anyarray[n];
    for(int i=0;i<=n;i++){
        scanf(" %c",&anyarray[i]);
    }
    for(int i=0;i<=n;i++){
    printf("%d ",anyarray[i]);
    }
    return 0;
}
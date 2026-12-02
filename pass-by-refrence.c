#include <stdio.h>
int changevalue(int *a, int *b){
    *a=456;
    *b=356;
}
int main(){
    int a,b;
    scanf("%d %d", &a, &b);
    printf("%d\n%d\n",a,b);
    changevalue(&a,&b);
    printf("%d\n%d\n",a,b);
}

#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int a = 1;
    int b = 1;
    int sum = 0;
    for(int i=1; i<=n; i++){
        printf("%d ", a);
        sum = a + b;
        a = b;
        b = sum;
    }

    return 0;
}
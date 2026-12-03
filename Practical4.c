//Factorial of Number using Recursion
#include <stdio.h>
long long factorial(int n) {
    if (n <= 1) return 1;
    return (long long)n * factorial(n - 1);
}
int main(){
    int n;
    scanf("%d", &n);
    printf("%lld", factorial(n));
    return 0;
}

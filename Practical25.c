//Valid Triangle
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a+b>c && b+c>a && c+a>b){
        printf("Valid");
    }
    else{
        printf("Not Valid");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

//Reverse a 4 digit number
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,a,b,c,d;
        scanf("%d",&n);
            a = n%10;
            n = n/10;
b= n%10;
n = n/10;
       c =n%10;
        n = n/10;
        d=n;
        n=a*1000+b*100+c*10+d;
printf("%d", n);    
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

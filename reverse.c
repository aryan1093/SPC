#include <stdio.h>
int main()
{
  int num,a,b,c,d;
    scanf("%d",&num);
    a=num%10;
    num=num/10;
    b=num%10;
    num=num/10;
    c=num%10;
    num=num/10;
    d=num;
    num=a*1000+b*100+c*10+d;
    printf("%d",num);
}
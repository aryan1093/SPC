//Profit and Loss
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b;
    scanf("%d\n %d\n",&a,&b);
    if(b>a){
printf("Profit\n");
        printf("%d" ,b-a);
   }
    else if(a>b){
    printf("Loss\n");
        printf("%d", a-b);
    }
    else{
        printf("No Profit No Loss");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

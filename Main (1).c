#include <stdio.h>
int main()
{
    int n,medical;
    printf("Enter the percentage and medical flag 0 or 1 :");
    scanf("%d %d", &n,&medical);

    if(n>100){
        printf("Option is invalid");
    }

    if(n>=75){
        printf("Eligible\n");
    }

    else if(n>=60 && medical==1){
        printf("Eligible\n");
    }


    else {
        printf("Student is not eligible\n");
    }

return 0;
}

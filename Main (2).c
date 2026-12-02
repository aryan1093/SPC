#include <stdio.h>
int main()
{
    int marks,afi;
    
    printf("enter marks and annual family income :");
    scanf("%d %d", &marks,&afi);

    while(marks<0 || marks>100 || afi<0)
    {
        printf("Invalid Input Please Enter Carefully");
        scanf("%d %d", &marks,&afi);
    }

    if (marks>=85 && afi<=300000){
        printf("He/she is eligible for scholarship");
    }

    else {
        printf("He/she is not eligible for scolarship");
    }
}
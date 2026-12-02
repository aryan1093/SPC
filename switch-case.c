#include <stdio.h>
int main()
{
    int scope;
    scanf("%d",&scope);
    switch(scope){
        case 1:
        printf("Registration");
        break;
        case 2:
        printf("Login");
        break;
        case 3:
        printf("Dashboard");
        break;
        case 4:
        printf("Logout");
        break;
        default:
        printf("Enter values between 1 to 4");
    }

}
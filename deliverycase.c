#include <stdio.h>
int main()
{
    char orderType;
    int priority,amount;
    scanf("%c %d %d", &orderType, &priority, &amount);
    switch(orderType+priority){
        case 'R' +0:
        if(amount>=5000){
        printf("Free standard Delivery");
        }
        else{
            printf("standard Delivery CHARGE: 100 ");
        }
    break;
    case 'R'+1:
    if(amount>=3000){
        printf("priority Delivery: 50");
    }
    else{
        printf("priority Delivery: 100");
    }
    break;
    case 'E'+0:
    if(amount>=2000){
        printf("Express Delivery: 0");
    }
    else{
        printf("Express Delivery: 150");
    }
    break;
    case 'E'+1:
    if(amount>=5000){
        printf("Express priority Delivery: 0");
    }
    else{
        printf("Express priority Delivery: 200");
    }
    break;
    case 'B'+0:
    if(amount>=10000){
        printf("Bulk Discount: 10%%");
    }
    else{
        printf("Bulk Discount: 5%%");
    }
    break;
    case 'B'+1:
    if(amount>=10000){
        printf("Bulk priority Discount: 15%%");
    }
    else{
        printf("Bulk priority Discount: 8%%");
    }
    break;
    default:
    printf("Invalid Order Type");
    }
}
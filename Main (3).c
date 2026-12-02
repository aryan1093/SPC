#include <stdio.h>

int main()
{
    int balance, enteredPin, withdrawal;
    int pin = 0000;
    int pinFlag;

    scanf("%d %d %d", &balance, &enteredPin, &withdrawal);

    if (enteredPin == pin)
        pinFlag = 1;
    else
        pinFlag = 0;

    printf("PIN flag: %d\n", pinFlag);

    if (pinFlag == 0)
        printf("Incorrect PIN.\n");
    else if (withdrawal <= 0)
        printf("Invalid withdrawal amount.\n");
    else if (withdrawal > balance)
        printf("Insufficient balance.\n");
    else
    {
        balance = balance - withdrawal;
        printf("Withdrawal successful. Remaining balance: %d\n", balance);
    }

    return 0;
}

//ATM PIN Verification Using do-while
#include <stdio.h>
int main(void)
{
    int correct_pin;
    int entered_pin;
    int attempts = 0;
    scanf("%d", &correct_pin);
do {
        scanf("%d", &entered_pin);
        attempts++;
    } while (entered_pin != correct_pin && attempts < 3);
    if (entered_pin == correct_pin) {
        printf("Access Granted in %d attempt(s)\n", attempts);
    } else {
        printf("Card Blocked\n");
    }
return 0;
}

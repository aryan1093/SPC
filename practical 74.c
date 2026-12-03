// Character is alphabet or not
#include <stdio.h>

int main() {
    char ch;
    if (scanf(" %c", &ch) != 1) return 0;

    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        printf("Alphabet\n");
    } else {
        printf("Not an alphabet\n");
    }

    return 0;
}

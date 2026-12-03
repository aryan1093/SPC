//Count Vowels, Consonants, Digits and Spaces (Character Array)
#include <stdio.h>
#include <ctype.h>
int main()
{
    char s[200];
    fgets(s, sizeof(s), stdin);
    int v = 0, c = 0, d = 0, sp = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        char item = tolower(s[i]);
        if (item >= 'a' && item <= 'z') {
            if (item == 'a' || item == 'e' || item == 'i' ||
                item == 'o' || item == 'u') {
                v++;
            } else {
                c++;
            }
        } else if (item >= '0' && item <= '9') {
            d++;
        } else if (item == ' ') {
            sp++;
        }
    }
    printf("Vowels: %d\nConsonants: %d\nDigits: %d\nSpaces: %d\n",
           v, c, d, sp);
    return 0;
}

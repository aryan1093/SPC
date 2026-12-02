#include <stdio.h>
#include <ctype.h>
int main() {
    char abc = '1';
    printf("%c\n",toupper(abc));
     printf("%c\n",tolower(abc));
   isalpha(abc) ? printf(" is an alphabet\n") : printf(" is not an alphabet\n");
   isdigit(abc) ? printf(" is a digit\n") : printf(" is not a digit\n");
    return 0;
}
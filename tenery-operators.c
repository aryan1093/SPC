//https://onecompiler.com/c/455a5hw7a
#include <stdio.h>
#include <string.h>
int main()
{
    int age = 15;
    char canvote[]= "eligible";
    char cannotvote[]= "not eligible";
    char result[25];
 strcpy(result,((age >=18 )?cannotvote:canvote));
 printf("%s",result);
}
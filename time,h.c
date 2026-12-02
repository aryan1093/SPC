#include <stdio.h>
#include <time.h>
int main() {
     char abc[100]= "1";
    time_t mytime;
    time(&mytime);
    printf("%s",ctime(&mytime));
    return 0;
}
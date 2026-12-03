//Digital Root Using do-while Loop
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long long n;
    scanf("%lld",&n);
    int count = 0;
    do {
        long long sum = 0;
        while (n > 0){
            sum = sum + n%10;
            n = n/10;
        }
        n = sum;
            count++;
    } while (n/10 > 0);
   printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

//Increment-Decrement Simulation
#include <stdio.h>
/* Include other headers as needed */
void printSequence(int n){
    int i;
    printf("Sequence:");
    for(i=1;i<=n;i++){
        printf(" %d", i);
    }
    printf("\n");
    printf("Final Counter: %d\n",i);
}
int main()
{ 
    int n;
    scanf("%d", &n);
    printSequence(n);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

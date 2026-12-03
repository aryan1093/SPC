//Sum and Average of Array Elements
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,sum=0;
    scanf("%d",&n);
    int a[n];
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
            sum=sum+a[i];
    }
    float avg=(float)sum/n;
    printf("%d\n", sum);
    printf("%.2f\n", avg);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

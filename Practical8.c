//Remove Duplicates from a Sorted Array
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int a[n],b[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
}
    int j = 0;
    for(int i=0; i<n; i++){
        if(a[j]!=a[i]){
            j++;
            a[j] = a[i];
}
    }
    printf("%d\n",j+1);
    for(int i=0; i<j+1; i++){
        printf("%d ",a[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

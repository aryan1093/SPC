//Online Coding Contest Qualification
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int year;
    scanf("%d", &year);
    if((year%4==0 && year%100!=0) || year%400==0){
        printf("Leap Year");
    }
    else{
        printf("Not a Leap Year");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}//#include <stdio.h>
int main()
{
    int n, marks, passed = 0, failed = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &marks);
        if (marks >= 40)
        {
            printf("Student %d: PASS\n", i);
            passed++;
        }
        else
        {
            printf("Student %d: FAIL\n", i);
            failed++;
        }
    }
    printf("Passed = %d\n", passed);
    printf("Failed = %d\n", failed);
    return 0;
}

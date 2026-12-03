//Second Largest Element
#include <stdio.h>
/* Include other headers as needed */
#include <limits.h>
int main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int largest = INT_MIN;
    int secondLargest = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (a[i] > largest) {
            secondLargest = largest;
            largest = a[i];
        } else if (a[i] < largest && a[i] > secondLargest) {
            secondLargest = a[i];
        }
    }
    if (secondLargest == INT_MIN) {
        printf("-1\n");
    } else {
        printf("%d\n", secondLargest);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

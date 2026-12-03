/*
 * File Name : Practical58.c
 * Lab Plan  : Lect. No. 45-46 (CO5)
 * Topic     : Practice while an array of integers is given, find all duplicates in the array.
 */

#include <stdio.h>

int main() {
    int n;
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);

    int arr[n], visited[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        visited[i] = 0;
    }

    printf("Duplicate elements in the array: ");
    int hasDuplicates = 0;

    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) {
            continue;
        }
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1) {
            printf("%d ", arr[i]);
            hasDuplicates = 1;
        }
    }

    if (!hasDuplicates) {
        printf("None");
    }
    printf("\n");

    return 0;
}

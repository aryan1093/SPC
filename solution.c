#include <stdio.h>
int main(){
    int year,days,weeks,remaning;
    scanf("%d", &days);
    year = days/365;
    weeks = days%365/7;
    remaning = days%365%7;
    days = remaning;
    printf("%d %d %d",year, weeks,days);
}
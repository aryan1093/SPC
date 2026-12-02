#include<stdio.h>
int main(){
    int b[10],sum=0,max=0,min=0;
    for(int i=0;i<10;i++){
        scanf("%d",&b[i]);
    }
       min = b[0];
    for(int i=0;i<10;i++){
        sum+=b[i];
        if(b[i]>max){
            max=b[i];
        }
        if(b[i]<min){
            min=b[i];
        }
    }
    printf("sum=%d\nmax=%d\nmin=%d",sum,max,min);
}
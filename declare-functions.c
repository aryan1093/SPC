#include <stdio.h>
int printmyname(int a,int b){
   // printf("Hello Word");
  return a-b;
}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
   printf("%d",printmyname(a,b));
}
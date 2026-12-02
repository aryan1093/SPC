#include <stdio.h>
int main(){
    int oneD[5]={23,34,15,36,28};
    int twoD[2][3]={
                    {21,31,41},
                    {12,13,14}

                    };
  //printf("%d",twoD[1][2]);
  for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
        printf(" [%d,%d] -->%d",i,j,twoD[i][j]);
    }
    printf("\n");
  }                  
}

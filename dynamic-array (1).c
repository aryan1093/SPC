#include <stdio.h>
int main(){
    int r,c;
    scanf("%d %d",&r,&c);
     printf("\n==================\n");
int twoD[r][c];
    for(int i=0;i<r;i++){
         for(int j=0;j<c;j++){
            scanf("%d",&twoD[i][j]);
         }
        }
        printf("\n==================\n");
         for(int i=0;i<r;i++){
             for(int j=0;j<c;j++){
                printf("%d ",twoD[i][j]);
             }
             printf("\n");
            }
              printf("\n==================\n");            
}

#include <stdio.h>
int main(){
    int a[10][10],b[10][10],c[10][10]={0},i,j,r1,c1,r2,c2,k;
    
    printf("Enter rows : ");
    scanf("%d %d",&r1,&r2);
    printf("Enter columns : ");
    scanf("%d %d",&c1,&c2);

    printf("Matrix A= ");
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            scanf("%d",&a[i][j]);
        }
    }
   
    printf("Matrix B =");
    for(i=0;i<r2;i++){
        for(j=0;j<c2;j++){
            scanf("%d",&b[i][j]);
        }
    }
    
    for(i=0;i<r1;++i){
        for(j=0;j<c2;++j){
            for(k=0;k<c1;++k){
                c[i][j] += a[i][k]*b[k][j];
            }
            
        }
    }
    for(i=0;i<r1;++i){
        for(j=0;j<c1;++j){
                printf("%d\t",c[i][j]);
        }
    }
    return 0;
}
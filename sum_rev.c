#include<stdio.h>
int sof(int n){
    if(n==0) return 0;
    return n%10+sof(n/10);
}
void main(){
    int n;
    scanf("%d",&n);
    printf("sum is : %d ",sof(n));
}
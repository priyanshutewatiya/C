#include<stdio.h>
int sum (int n){
    if (n==0) return 0;
    return sum(n-1)+n;
}
void main(){
    int n;
    scanf("%d",&n);
    printf("%d",sum(n));
}
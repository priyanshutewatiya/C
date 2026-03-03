#include<stdio.h>
int factorial(int a){
    if(a==1) return 1;
    return factorial(a-1)*a;
}
void main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);

    printf("%d",factorial(n));
}
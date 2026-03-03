#include<stdio.h>
void main (){
    int n, i,is_prime=0;
    scanf("%d",&n);
    for(i=2;i<n;i++){
        if(n%i == 0){
            is_prime=1;
            break;
        }
    } 
    if(is_prime==0){
        printf("nummber is prime");
    }else{
        printf("is not prime number");
    }
}
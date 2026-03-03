#include<stdio.h>
void main(){
    int n,r,power=1,binary=0;
    printf("Enter number: ");
    scanf("%d",&n);
    while(n>0){
        r=n%2;
        binary=binary+(r*power);
        n=n/2;
        power*=10;
    }
    printf("Decimalnumber : %d",binary);

}
#include<stdio.h>
void main(){
    int n,r,power=1,decimal=0;
    printf("Enter number: ");
    scanf("%d",&n);
    while(n>0){
        r=n%10;
        decimal=decimal+(r*power);
        n=n/10;
        power*=2;
    }
    printf("Decimalnumber : %d",decimal);

}
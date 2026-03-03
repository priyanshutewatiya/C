#include<stdio.h>
void main(){
    int n,rem,reverse=0,power=1;
      printf("Enter a  number : ");
    scanf("%d",&n);

while(n>0){
    rem=n%10;
    reverse=reverse*10 + rem;
    n=n/10;
}
printf("Reversed number is = %d",reverse);
}
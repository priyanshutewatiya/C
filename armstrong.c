#include<stdio.h>
void main(){
    int n ,original, arm=0,rem;
    printf("Enter a  number : ");
    scanf("%d",&n);

    original=n;
    while(n>0){
        rem=n%10;
        arm=arm+(rem*rem*rem);
        n=n/10;
        
    }
    if(original==arm){
        printf("%d is armstrong number.",arm);
    }else{
        printf("%d is not armstrong number.",arm);
    }
}
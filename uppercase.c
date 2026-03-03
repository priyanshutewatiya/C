#include <stdio.h>
int main(){
    int a,b;
    printf("Enter any no= ");
    scanf("%d",&a);
    if(a>=65 && a<=90){
        printf("result= %c\n",a);
    }
    else if(a>=97 && a<=122){
        printf("Result = %c\n",a);
    }
    return 0;
}
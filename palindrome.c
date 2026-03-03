#include <stdio.h>
void main()
{
    int n, revrese = 0, original, r;
    printf("Enter a  number : ");
    scanf("%d", &n);

    original=n;

    while (n > 0){
        r=n%10;
        revrese=revrese*10 +r;
        n=n/10;
    }

    if(original==revrese){
        printf("%d is palindrome.",original);
    }else{
        printf("%d is not palindrome.",original);
    }
}
#include <stdio.h>
int is_prime(int n){
    if (n < 2){
        return 0; // Numbers less than 2 are not prime
    }
    for (int i = 2; i < n; i++){
        if (n % i == 0){
            return 0; // Not a prime number
        }
    }
    return 1; // Prime number
}

void main()
{
    int start, end;
    printf("Enter the start of the range: ");
    scanf("%d", &start);
    printf("Enter the end of the range: ");
    scanf("%d", &end);

    printf("Prime numbers between %d and %d are:\n", start, end);
    for (int i = start; i <= end; i++){
        if (is_prime(i)){
            printf("%d ", i);
        }
    }
    printf("\n");
}

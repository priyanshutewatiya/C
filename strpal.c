#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    int length, isPalindrome = 1;

    printf("Enter a string: ");
    fgets(inputString, 100, stdin);
    

    length = strlen(inputString);

    for (int i = 0; i < length ; i++) {
        if (inputString[i] != inputString[length - 1 - i]) {
            isPalindrome = 0; // Not a palindrome
            break;
        }
    }

    if (isPalindrome) {
        printf("The string \"%s\" is a palindrome.\n", inputString);
    } else {
        printf("The string \"%s\" is not a palindrome.\n", inputString);
    }

    return 0;
}

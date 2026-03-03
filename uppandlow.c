#include <stdio.h>
#include <ctype.h> // For isupper() and islower() functions

int main() {
    char inputString[100];
    int uppercaseCount = 0, lowercaseCount = 0;

    printf("Enter a string: ");
    fgets(inputString, sizeof(inputString), stdin);

    for (int i = 0; inputString[i] != '\0'; i++) {
        if (isupper(inputString[i])) {
            uppercaseCount++;
        } else if (islower(inputString[i])) {
            lowercaseCount++;
        }
    }
 
    printf("Total uppercase letters: %d\n", uppercaseCount);
    printf("Total lowercase letters: %d\n", lowercaseCount);

    return 0;
}

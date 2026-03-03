#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100], reversedString[100];
    int length, i;

    printf("Enter a string: ");
    fgets(inputString, sizeof(inputString), stdin);
    // inputString[strcspn(inputString, "\n")] = '\0'; 

    length = strlen(inputString);

    for (i = 0; i < length; i++) {
        reversedString[i] = inputString[length - 1 - i];
    }
    reversedString[length] = '\0'; 

    printf("Reversed string: %s\n", reversedString);

    return 0;
}


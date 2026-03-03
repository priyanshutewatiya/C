#include <stdio.h>
#include <ctype.h>  // For tolower() function

void countVowelsConsonants(char str[]) {
    int vowels = 0, consonants = 0;
    int i = 0;

    while (str[i] != '\0') {
        // Convert character to lowercase to handle both cases
        char ch = tolower(str[i]);

        // Check if the character is a vowel
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        }
        // Check if the character is a consonant
        else if ((ch >= 'a' && ch <= 'z')) {
            consonants++;
        }

        i++;  // Move to the next character
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
}

int main() {
    char str[100];

    // Input string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);  

    // Call the function to count vowels and consonants
    countVowelsConsonants(str);

    return 0;
}

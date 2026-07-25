#include <stdio.h>
#include <string.h>

// Function to find the length of a string
int lenOfString(char str[]) {
    int i;
    for (i = 0; str[i] != '\0'; i++);
    return i;
}

// Function to count vowels
int countVowels(char str[]) {
    int vowel = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' ||
            str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U') {
            vowel++;
        }
    }
    return vowel;
}

// Function to count consonants
int countConsonants(char str[]) {
    int cons = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if ((str[i] >= 'a' && str[i] <= 'z' && !(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')) ||
            (str[i] >= 'A' && str[i] <= 'Z' && !(str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U'))) {
            cons++;
        }
    }
    return cons;
}

// Function to count digits
int countDigits(char str[]) {
    int digi = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            digi++;
        }
    }
    return digi;
}

int main() {
    char str[50];
    printf("Enter the string: ");
    fgets(str, 50, stdin);
    int cop;
do{
    printf("Menu for operations: \n1. Count length with function \n2. Count length without function \n3. Count vowels \n4. Count consonants \n5. Count digits\n");
    printf("Enter your choice of operation: ");
    scanf("%d", &cop);

    switch (cop) {
        case 1: {
            int len = strlen(str);
            printf("Length of the string is %d\n", len - 1);  // -1 to exclude newline character
            break;
        }
        case 2: {
            int z = lenOfString(str);
            printf("Length of the string is %d\n", z - 1);  // -1 to exclude newline character
            break;
        }
        case 3: {
            int vowels = countVowels(str);
            printf("Number of vowels in the string is %d\n", vowels);
            break;
        }
        case 4: {
            int consonants = countConsonants(str);
            printf("Number of consonants in the string is %d\n", consonants);
            break;
        }
        case 5: {
            int digits = countDigits(str);
            printf("Number of digits in the string is %d\n", digits);
            break;
        }
        default:
            printf("Invalid choice\n");
    }
}while(cop != 5);
    return 0;
}

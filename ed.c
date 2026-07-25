#include <stdio.h>
#include <string.h>

void en(char a[], int key) {
    for (int i = 0; a[i] != '\0'; i++) {
        if (a[i] >= 'a' && a[i] <= 'z') {
            a[i] = (a[i] - 'a' + key) % 26 + 'a';
        }
        else if (a[i] >= 'A' && a[i] <= 'Z') {
            a[i] = (a[i] - 'A' + key) % 26 + 'A';
        }
        else if (a[i] >= '0' && a[i] <= '9') {
            a[i] = (a[i] - '0' + key) % 10 + '0';
        }
    }
}

void dec(char b[], char a[], int key) {
    int i;
    for (i = 0; a[i] != '\0'; i++) {
        if (a[i] >= 'a' && a[i] <= 'z') {
            b[i] = (a[i] - 'a' - key + 26) % 26 + 'a';
        }
        else if (a[i] >= 'A' && a[i] <= 'Z') {
            b[i] = (a[i] - 'A' - key + 26) % 26 + 'A';
        }
        else if (a[i] >= '0' && a[i] <= '9') {
            b[i] = (a[i] - '0' - key + 10) % 10 + '0';
        }
        else {
            b[i] = a[i]; 
        }
    }
    b[i] = '\0'; 
}

int main() {
    char a[60], b[60];
    printf("Enter the string: ");
    fgets(a, 60, stdin);

    int cop;
    int key;
    printf("Enter the key: ");
    scanf("%d", &key);

    do {
        printf("\nMenu:\n 1. Encryption\n 2. Decryption\n 3. Exit\n");
        printf("Enter the choice: ");
        scanf("%d", &cop);

        switch (cop) {
            case 1:
                en(a, key);
                printf("\nThe encrypted string is: %s\n", a);
                break;
            case 2:
                dec(b, a, key);
                printf("\nThe decrypted string is: %s\n", b);
                break;
            case 3:
                printf("\nExit\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
    } while (cop != 3);

    return 0;
}

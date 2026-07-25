#include <stdio.h>

void matrixAddition(int a[3][3], int b[3][3], int add[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            add[i][j] = a[i][j] + b[i][j];
        }
    }
    printf("The resultant matrix is:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", add[i][j]);
        }
        printf("\n");
    }
}

void matrixSub(int a[3][3], int b[3][3], int diff[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            diff[i][j] = a[i][j] - b[i][j];
        }
    }
    printf("The resultant matrix is:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", diff[i][j]);
        }
        printf("\n");
    }
}

void matrixMult(int a[3][3], int b[3][3], int mult[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            mult[i][j] = 0;
            for (int k = 0; k < 3; k++) {
                mult[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    printf("The resultant matrix is:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", mult[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int a[3][3], b[3][3], sum[3][3], diff[3][3], mult[3][3];

    // Input elements for matrix a
    printf("Enter elements of the first matrix (3x3):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Enter element a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // Input elements for matrix b
    printf("\nEnter elements of the second matrix (3x3):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Enter element b[%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    int ab;
    do {
        printf("\nMenu for operation:\n1. Addition\n2. Subtraction\n3. Multiplication\nChoose your option: ");
        scanf("%d", &ab);

        switch (ab) {
            case 1:
                matrixAddition(a, b, sum);
                break;
            case 2:
                matrixSub(a, b, diff);
                break;
            case 3:
                matrixMult(a, b, mult);
                break;
            default:
                printf("Invalid option. Exiting...\n");
                break;
        }
    } while (ab != 4);

    return 0;
}

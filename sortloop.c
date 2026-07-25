#include <stdio.h>

void sortloop(int n, int arr[n]) {
    int max = arr[0];
    int min = arr[0];
    for (int i = 1; i < n; i++) {  
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    printf("Maximum value is: %d\n", max);
    printf("Minimum value is: %d\n", min);
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n];
    
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    sortloop(n, arr);

    return 0;
}

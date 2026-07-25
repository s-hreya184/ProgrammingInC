#include <stdio.h>

void fibo(int fib[], int n) {
    fib[0] = 0;
    fib[1] = 1;
    for (int i = 2; i < n; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }
}

int main() {
    int n;
    printf("Enter the number up to which you want the series: ");
    scanf("%d", &n);
    int fib[n];
    if (n == 1) {
        printf("%d", fib[0]);
    } else if (n == 2) {
        printf("%d %d", fib[0], fib[1]);
    } else {
        fibo(fib, n);
        for (int i = 0; i < n; i++) {
            printf("%d\t", fib[i]);
        }
    }
    return 0;
}

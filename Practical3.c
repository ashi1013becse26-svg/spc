//Goldbach Pairs
#include <stdio.h>


int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n, count = 0;

   
    if (scanf("%d", &n) != 1 || n <= 2 || n % 2 != 0) {
        printf("Invalid Input\n");
        return 0;
    }

    for (int p = 2; p <= n / 2; p++) {
        if (isPrime(p) && isPrime(n - p)) {
            printf("%d = %d + %d\n", n, p, n - p);
            count++;
        }
    }

    
    printf("Total pairs: %d\n", count);
    return 0;
}

//Consecutive Sum Splits
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 1; i <= n / 2; i++) {
        int s = 0;
        for (int j = i; s < n; j++) {
            s += j;
            if (s == n) {
                for (int k = i; k <= j; k++) printf("%d ", k);
                printf("\n");
            }
        }
    }
    return 0;
}

//Print an Odd Number Triangle Pattern
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1, v = 1; j <= i; j++, v += 2) printf("%d ", v);
        printf("\n");
    }
    return 0;
}

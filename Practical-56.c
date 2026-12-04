//Left Rotate an Array by K Positions
#include <stdio.h>
int main() {
    int n, k;
    if (scanf("%d", &n) != 1) return 0;
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);
    k %= n;
    for (int i = 0; i < n; i++) printf("%d ", a[(i + k) % n]);
    printf("\n");
    return 0;
}

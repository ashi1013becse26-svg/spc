//Sum of Digits and Digital Root
#include <stdio.h>
int main() {
    int n, t, s = 0;
    if (scanf("%d", &n) != 1) return 0;
    for (t = n; t > 0; t /= 10) s += t % 10;
    printf("%d %d\n", s, n == 0 ? 0 : 1 + (n - 1) % 9);
    return 0;
}

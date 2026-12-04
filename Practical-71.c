//Armstrong Numbers in a Range
#include <stdio.h>
int arm(int n) {
    if (n == 0) return 1;
    int t = n, d = 0, s = 0;
    for (; t > 0; t /= 10) d++;
    for (t = n; t > 0; t /= 10) {
        int r = t % 10, p = 1;
        for (int i = 0; i < d; i++) p *= r;
        s += p;
    }
    return s == n;
}
int main() {
    int l, h;
    if (scanf("%d %d", &l, &h) != 2) return 0;
    for (int i = l; i <= h; i++) if (arm(i)) printf("%d ", i);
    printf("\n");
    return 0;
}

//Sum and Average of Array Elements
#include <stdio.h>
int main() {
    int n, x;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    long long s = 0;
    for (int i = 0; i < n; i++) { scanf("%d", &x); s += x; }
    printf("%lld %.2f\n", s, (double)s / n);
    return 0;
}

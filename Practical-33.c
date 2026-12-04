//Sum of Even and Odd Numbers from 1 to N
#include <stdio.h>
int main() {
    int n, e = 0, o = 0;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) e += i; else o += i;
    }
    printf("%d %d\n", e, o);
    return 0;
}

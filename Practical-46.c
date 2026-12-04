// Sum, Count and Maximum Until Zero
#include <stdio.h>
#include <limits.h>
int main() {
    int x, s = 0, c = 0, m = INT_MIN;
    while (scanf("%d", &x) == 1 && x != 0) {
        s += x; c++;
        if (x > m) m = x;
    }
    printf("%d %d %d\n", s, c, c == 0 ? 0 : m);
    return 0;
}

//Sum of Primary and Secondary Diagonals
#include <stdio.h>
int main() {
    int n, x, p = 0, s = 0;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &x);
            if (i == j) p += x;
            if (i + j == n - 1) s += x;
        }
    }
    printf("%d %d\n", p, s);
    return 0;
}

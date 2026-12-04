//Sum of Each Row
#include <stdio.h>
int main() {
    int r, c, x;
    if (scanf("%d %d", &r, &c) != 2) return 0;
    for (int i = 0; i < r; i++) {
        int s = 0;
        for (int j = 0; j < c; j++) { scanf("%d", &x); s += x; }
        printf("%d\n", s);
    }
    return 0;
}

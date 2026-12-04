//Happy Numbers in a Range
#include <stdio.h>
int nxt(int n) {
    int s = 0;
    for (; n > 0; n /= 10) s += (n % 10) * (n % 10);
    return s;
}
int happy(int n) {
    int s = n, f = n;
    do { s = nxt(s); f = nxt(nxt(f)); } while (s != f);
    return s == 1;
}
int main() {
    int l, h;
    if (scanf("%d %d", &l, &h) != 2) return 0;
    for (int i = l; i <= h; i++) if (happy(i)) printf("%d ", i);
    printf("\n");
    return 0;
}

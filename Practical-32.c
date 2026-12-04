//Armstrong Number Check
#include <stdio.h>
int main() {
    int n, t, d = 0, sum = 0;
    if (scanf("%d", &n) != 1) return 0;
    for (t = n; t > 0; t /= 10) d++;
    for (t = n; t > 0; t /= 10) {
        int r = t % 10, p = 1;
        for (int i = 0; i < d; i++) p *= r;
        sum += p;
    }
    printf("%s\n", sum == n ? "Armstrong" : "Not Armstrong");
    return 0;
}

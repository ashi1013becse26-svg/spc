//Is the Array Sorted
#include <stdio.h>
int main() {
    int n, ok = 1;
    if (scanf("%d", &n) != 1) return 0;
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 1; i < n; i++) if (a[i] < a[i - 1]) ok = 0;
    printf("%s\n", ok ? "Yes" : "No");
    return 0;
}

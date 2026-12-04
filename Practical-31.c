//Remove Duplicates from a Sorted Array
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    int a[n], j = 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 1; i < n; i++) if (a[i] != a[j]) a[++j] = a[i];
    for (int i = 0; i <= j; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}

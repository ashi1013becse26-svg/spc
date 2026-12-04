//Frequency of Each Element
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int a[n], v[n];
    for (int i = 0; i < n; i++) { scanf("%d", &a[i]); v[i] = 0; }
    for (int i = 0; i < n; i++) {
        if (v[i]) continue;
        int c = 1;
        for (int j = i + 1; j < n; j++) if (a[i] == a[j]) { v[j] = 1; c++; }
        printf("%d %d\n", a[i], c);
    }
    return 0;
}

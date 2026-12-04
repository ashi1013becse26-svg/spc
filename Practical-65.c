//Print Numbers from N to 1
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = n; i >= 1; i--) printf("%d ", i);
    printf("\n");
    return 0;
}

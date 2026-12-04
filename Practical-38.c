//8-bit Binary using Shift Operators
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 7; i >= 0; i--) printf("%d", (n >> i) & 1);
    printf("\n");
    return 0;
}

//Opposite Signs and XOR Swap
#include <stdio.h>
int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;
    printf("%s\n", (a ^ b) < 0 ? "Opposite Signs" : "Same Signs");
    a ^= b; b ^= a; a ^= b;
    printf("%d %d\n", a, b);
    return 0;
}

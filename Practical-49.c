//Increment-Decrement Simulation
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) == 1) {
        printf("%d\n%d\n%d\n%d\n%d\n", ++n, n++, --n, n--, n);
    }
    return 0;
}

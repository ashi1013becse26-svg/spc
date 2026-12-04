//Convert days into years, weeks and days
#include <stdio.h>
int main() {
    int d;
    if (scanf("%d", &d) == 1)
        printf("%d %d %d\n", d / 365, (d % 365) / 7, (d % 365) % 7);
    return 0;
}

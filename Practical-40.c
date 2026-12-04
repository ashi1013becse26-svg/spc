//Check Power of Two
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) == 1)
        printf("%s\n", (n > 0 && (n & (n - 1)) == 0) ? "Yes" : "No");
    return 0;
}

//Reverse a 4 digit number
#include <stdio.h>
int main() {
    int n, r = 0;
    if (scanf("%d", &n) == 1) {
        while (n > 0) { r = r * 10 + n % 10; n /= 10; }
        printf("%d\n", r);
    }
    return 0;
}

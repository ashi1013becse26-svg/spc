//Sum of the first and the last digit of a 4 digit number
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) == 1) printf("%d\n", n / 1000 + n % 10);
    return 0;
}

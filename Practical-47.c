//Form a 4 digit number
#include <stdio.h>
int main() {
    int a, b, c, d;
    if (scanf("%d %d %d %d", &a, &b, &c, &d) == 4)
        printf("%d\n", a * 1000 + b * 100 + c * 10 + d);
    return 0;
}

//Pythagorean Triplet Counter
#include <stdio.h>
int main() {
    int lim, c = 0;
    if (scanf("%d", &lim) != 1) return 0;
    for (int a = 1; a <= lim; a++)
        for (int b = a; b <= lim; b++)
            for (int k = b; k <= lim; k++)
                if (a * a + b * b == k * k) c++;
    printf("%d\n", c);
    return 0;
}

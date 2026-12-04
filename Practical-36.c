//Triangle Classification Using Nested if
#include <stdio.h>
int main() {
    int a, b, c;
    if (scanf("%d %d %d", &a, &b, &c) != 3) return 0;
    if (a + b > c && a + c > b && b + c > a) {
        if (a == b) {
            if (b == c) printf("Equilateral\n");
            else printf("Isosceles\n");
        } else {
            if (b == c || a == c) printf("Isosceles\n");
            else printf("Scalene\n");
        }
    } else printf("Invalid Triangle\n");
    return 0;
}

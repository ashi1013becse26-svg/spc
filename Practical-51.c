//Even/Odd and Divisible by 5 Using Ternary Operator
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) == 1) {
        printf("%s\n%s\n", n % 2 == 0 ? "Even" : "Odd", n % 5 == 0 ? "Divisible by 5" : "Not Divisible by 5");
    }
    return 0;
}

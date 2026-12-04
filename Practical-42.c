//Palindrome Number Using while Loop
#include <stdio.h>
int main() {
    int n, t, r = 0;
    if (scanf("%d", &n) != 1) return 0;
    t = n;
    while (t > 0) { r = r * 10 + t % 10; t /= 10; }
    printf("%s\n", r == n ? "Palindrome" : "Not Palindrome");
    return 0;
}

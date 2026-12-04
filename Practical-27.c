Ques : Given 2 angles of a triangle, find the 3rd angle
Ans:

#include <stdio.h>
int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) == 2) printf("%d\n", 180 - (a + b));
    return 0;
}

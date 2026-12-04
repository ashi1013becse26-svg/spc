// Leap Year Checker
#include <stdio.h>
int main() {
    int y;
    if (scanf("%d", &y) == 1)
        printf("%s\n", (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)) ? "Leap Year" : "Not a Leap Year");
    return 0;
}

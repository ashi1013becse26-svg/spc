//Student Grade Using else-if Ladder
#include <stdio.h>
int main() {
    int m;
    if (scanf("%d", &m) != 1) return 0;
    if (m >= 90) printf("A\n");
    else if (m >= 80) printf("B\n");
    else if (m >= 70) printf("C\n");
    else if (m >= 60) printf("D\n");
    else if (m >= 50) printf("E\n");
    else printf("F\n");
    return 0;
}

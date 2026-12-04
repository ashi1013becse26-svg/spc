//Pass or Fail for N Students
#include <stdio.h>
int main() {
    int n, m;
    if (scanf("%d", &n) != 1) return 0;
    while (n--) {
        scanf("%d", &m);
        printf("%s\n", m >= 40 ? "Pass" : "Fail");
    }
    return 0;
}

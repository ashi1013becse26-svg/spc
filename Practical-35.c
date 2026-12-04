//Online Coding Contest Qualification
#include <stdio.h>
int main() {
    int s, p;
    if (scanf("%d %d", &s, &p) == 2)
        printf("%s\n", (s >= 70 && p <= 2) ? "Qualified" : "Not Qualified");
    return 0;
}

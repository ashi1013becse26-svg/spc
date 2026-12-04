//Zigzag Number Triangle
#include <stdio.h>
int main() {
    int n, num = 1;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            for (int j = 1; j <= i; j++) printf("%d ", num++);
        } else {
            int end = num + i - 1;
            for (int j = end; j >= num; j--) printf("%d ", j);
            num = end + 1;
        }
        printf("\n");
    }
    return 0;
}

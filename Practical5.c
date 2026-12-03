//Second Largest Element
#include <stdio.h>
int main() {
    int n;
       scanf("%d", &n);
    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int first = -20000;
    int second = -20000;
    for (int i = 0; i < n; i++) {
        if (arr[i] > first) {
            first = arr[i];
        }
    }
    for (int i = 0; i < n; i++) {
        if (arr[i] > second && arr[i] < first) {
            second = arr[i];
        }
    }
    if (second == -20000) {
        printf("-1\n");
    } else {
        printf("%d\n", second);
    }
    return 0;
}

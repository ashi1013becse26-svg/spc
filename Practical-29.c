Ques : ATM PIN Verification Using do-while
Ans:
#include <stdio.h>
int main() {
    int pin, t = 0;
    do {
        if (scanf("%d", &pin) != 1) break;
        t++;
        if (pin == 1234) { printf("Access Granted\n"); return 0; }
    } while (t < 3);
    printf("Account Locked\n");
    return 0;
}

//Bank Transactions with Withdrawal Limits and Account Locking
#include <stdio.h>
int main() {
    int bal, lim, n, f = 0, amt;
    if (scanf("%d %d %d", &bal, &lim, &n) != 3) return 0;
    while (n--) {
        scanf("%d", &amt);
        if (f >= 3) { printf("Account Locked\n"); break; }
        if (amt > lim || amt > bal) { f++; printf("Transaction Declined\n"); }
        else { bal -= amt; f = 0; printf("Success: %d\n", bal); }
    }
    return 0;
}

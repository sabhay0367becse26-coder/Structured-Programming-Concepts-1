//Bank Transactions with Withdrawal Limits and Account Locking
#include <stdio.h>

int main() {
    long long balance;
    int n;
    if (scanf("%lld %d", &balance, &n) != 2) {
        return 0;
    }

    long long total_withdrawn = 0;
    int successful = 0;
    int failed = 0;
    int ignored = 0;
    int consecutive_failed = 0;
    int locked = 0;

    for (int i = 0; i < n; i++) {
        char type;
        long long amount;
        if (scanf(" %c %lld", &type, &amount) != 2) {
            break;
        }

        if (locked) {
            ignored++;
            continue;
        }

        if (type == 'D') {
            balance += amount;
            successful++;
            consecutive_failed = 0;
        } else if (type == 'W') {
            if (amount <= balance) {
                balance -= amount;
                total_withdrawn += amount;
                successful++;
                consecutive_failed = 0;
            } else {
                failed++;
                consecutive_failed++;
                if (consecutive_failed >= 3) {
                    locked = 1;
                }
            }
        }
    }

    printf("Final Balance: %lld\n", balance);
    printf("Total Withdrawn: %lld\n", total_withdrawn);
    printf("Successful: %d\n", successful);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);
    printf("Account: %s\n", locked ? "LOCKED" : "UNLOCKED");

    return 0;
}

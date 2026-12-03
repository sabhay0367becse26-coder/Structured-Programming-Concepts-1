//ATM PIN Verification Using do-while 
#include <stdio.h>
int main() {
    int correct_pin, entered_pin;
    int attempts = 0;
    if (scanf("%d", &correct_pin) != 1) return 0;
    do {
        scanf("%d", &entered_pin);
        attempts++;
        if (entered_pin == correct_pin) {
            printf("Access Granted in %d attempt(s)\n", attempts);
            return 0;
        }
    } while (attempts < 3);
    printf("Card Blocked\n");
    return 0;
}

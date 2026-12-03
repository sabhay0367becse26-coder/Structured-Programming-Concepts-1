//Armstrong Numbers in a Range
#include <stdio.h>

int isArmstrong(int n) {
    int temp = n;
    int digits = 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    int sum = 0;
    temp = n;
    while (temp > 0) {
        int rem = temp % 10;
        int p = 1;
        for (int i = 0; i < digits; i++) {
            p *= rem;
        }
        sum += p;
        temp /= 10;
    }

    return (sum == n) ? 1 : 0;
}

int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }

    int first = 1;
    for (int i = a; i <= b; i++) {
        if (isArmstrong(i)) {
            if (!first) {
                printf(" ");
            }
            printf("%d", i);
            first = 0;
        }
    }

    if (first) {
        printf("-1");
    }
    printf("\n");

    return 0;
}

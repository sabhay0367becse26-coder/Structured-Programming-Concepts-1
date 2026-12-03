//Strong Number Check
#include <stdio.h>

int factorial(int d) {
    int fact = 1;
    for (int i = 1; i <= d; i++) {
        fact *= i;
    }
    return fact;
}

int isStrong(int n) {
    int temp = n;
    int sum = 0;
    while (temp > 0) {
        int digit = temp % 10;
        sum += factorial(digit);
        temp /= 10;
    }
    return (sum == n) ? 1 : 0;
}

int main() {
    int n;
    if (scanf("%d", &n) == 1) {
        if (isStrong(n)) {
            printf("Strong\n");
        } else {
            printf("Not Strong\n");
        }
    }
    return 0;
}

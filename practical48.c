//Palindrome Number Using while Loop
#include <stdio.h>

int main() {
    long long n, temp, rev = 0;
    int digits = 0;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    temp = n;

    if (temp == 0) {
        digits = 1;
        rev = 0;
    } else {
        while (temp > 0) {
            int rem = temp % 10;
            rev = rev * 10 + rem;
            digits++;
            temp /= 10;
        }
    }

    printf("Reverse = %lld\n", rev);
    printf("Digits = %d\n", digits);

    if (rev == n) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }

    return 0;
}

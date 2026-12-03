//Digital Root Using do-while Loop 
#include <stdio.h>
int main() {
    long long n;
    int rounds = 0;
    if (scanf("%lld", &n) != 1) return 0;
    do {
        long long sum = 0;
        long long temp = n;
        // Sum the digits of the current number
        do {
            sum += temp % 10;
            temp /= 10;
        } while (temp > 0);
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}

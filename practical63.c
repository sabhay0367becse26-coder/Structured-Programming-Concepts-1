//Factorial of Number using Recursion
#include <stdio.h>

long long factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return (long long)n * factorial(n - 1);
}

int main() {
    int n;
    if (scanf("%d", &n) == 1) {
        printf("%lld\n", factorial(n));
    }
    return 0;
}

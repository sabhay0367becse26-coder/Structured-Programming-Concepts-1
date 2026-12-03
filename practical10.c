//Symmetric Palindromic Number Pyramid
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            printf(" ");
        }
        for (int j = i; j >= 1; j--) {
            printf("%d", j);
        }
        for (int j = 2; j <= i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}

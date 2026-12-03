//Consecutive Sum Splits
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int count = 0;

    for (int start = 1; start <= n / 2; start++) {
        int sum = 0;
        int end = start;

        while (sum < n) {
            sum += end;
            end++;
        }

        if (sum == n) {
            for (int i = start; i < end; i++) {
                if (i > start) {
                    printf(" ");
                }
                printf("%d", i);
            }
            printf("\n");
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}

//Zigzag Number Triangle
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int current = 1;
    for (int i = 1; i <= n; i++) {
        int start = current;
        int end = current + i - 1;

        if (i % 2 == 1) {
            for (int val = start; val <= end; val++) {
                printf("%d", val);
                if (val < end) {
                    printf(" ");
                }
            }
        } else {
            for (int val = end; val >= start; val--) {
                printf("%d", val);
                if (val > start) {
                    printf(" ");
                }
            }
        }

        printf("\n");
        current = end + 1;
    }

    return 0;
}

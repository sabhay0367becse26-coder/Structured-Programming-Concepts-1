//Sum of Each Row
#include <stdio.h>

int main(void) {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2) {
        return 0;
    }

    int a[10][10];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < r; i++) {
        long long row_sum = 0;
        for (int j = 0; j < c; j++) {
            row_sum += a[i][j];
        }
        printf("Row %d: %lld\n", i + 1, row_sum);
    }

    return 0;
}

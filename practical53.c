//Find the Unique Element using XOR
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int result = 0;
    for (int i = 0; i < n; i++) {
        int val;
        scanf("%d", &val);
        result ^= val;
    }

    printf("%d\n", result);
    return 0;
}

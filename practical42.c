//The Lamp Corridor
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int count = 0;
    for (int i = 1; i * i <= n; i++) {
        if (count > 0) {
            printf(" ");
        }
        printf("%d", i * i);
        count++;
    }
    printf("\n%d\n", count);
    return 0;
}

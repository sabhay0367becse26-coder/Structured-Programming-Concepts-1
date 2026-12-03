/*
Hollow Diamond Using Numbers
*/
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int cols = 2 * n - 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= cols; j++) {
            if (j == n - i + 1 || j == n + i - 1) {
                printf("%d", i);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }
  
    for (int i = n - 1; i >= 1; i--) {
        for (int j = 1; j <= cols; j++) {
            if (j == n - i + 1 || j == n + i - 1) {
                printf("%d", i);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }
    return 0;

  
}

//Clockwise Spiral Number Matrix
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int matrix[20][20];
    int top = 0, bottom = n - 1;
    int left = 0, right = n - 1;
    int num = 1;
    int target = n * n;

    while (num <= target) {
        for (int col = left; col <= right && num <= target; col++) {
            matrix[top][col] = num++;
        }
        top++;

        for (int row = top; row <= bottom && num <= target; row++) {
            matrix[row][right] = num++;
        }
        right--;

        for (int col = right; col >= left && num <= target; col--) {
            matrix[bottom][col] = num++;
        }
        bottom--;

        for (int row = bottom; row >= top && num <= target; row--) {
            matrix[row][left] = num++;
        }
        left++;
    }

    for (int row = 0; row < n; row++) {
        for (int col = 0; col < n; col++) {
            if (col > 0) {
                printf(" ");
            }
            printf("%d", matrix[row][col]);
        }
        printf("\n");
    }

    return 0;
}

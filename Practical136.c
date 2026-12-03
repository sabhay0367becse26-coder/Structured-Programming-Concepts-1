/*Matrix Multiplication bookmark_border
Given two matrices A and B in the form of two dimensional arrays, find the dot product of these two matrices.



Input Format:

First line of input will contain an integer T = no. of test cases.
Each test case will follow in multiple lines. First line of each test case will contain two integers R1 = no. of rows in matrix A and C1 = no. of columns in matrix A. Next R1 lines will each contain C1 space separated integers. Next line again contain two integers R2 = no. of rows in B and C2 = no. columns in B. C1 will be equal to R2.
Output Format:

For each test case print matrix of size R1*C2 in R1 lines with each line containing C2 space separated integers of corresponding row.
Constraints

1 <= T <= 1000
1 <= R1, C1, R2, C2 <= 50
C1 will be equals to R2
Sample Input

2  // Test Cases
2 3    // R1 C1 (testcase 1)
1 2 3  // matrix A
4 5 6
3 2    // R2 C2
2 3    // matrix B
1 2
2 1
2 2    // R1 C1 (testcase 2)
12 4   // matrix A
7 6
2 3    // R2 C2
2 4 6  // matrix B
3 5 7
Sample Output

10 10  // A * B (testcase 1)
25 28
36 68 100  // A * B (testcase 2)
32 58 84*/#include <stdio.h>

int main() {
    int T, R1, C1, R2, C2;
    int A[50][50], B[50][50], C[50][50];

    scanf("%d", &T);

    while (T--) {
        scanf("%d %d", &R1, &C1);
        for (int i = 0; i < R1; i++) {
            for (int j = 0; j < C1; j++) {
                scanf("%d", &A[i][j]);
            }
        }

        scanf("%d %d", &R2, &C2);
        for (int i = 0; i < R2; i++) {
            for (int j = 0; j < C2; j++) {
                scanf("%d", &B[i][j]);
            }
        }

        for (int i = 0; i < R1; i++) {
            for (int j = 0; j < C2; j++) {
                C[i][j] = 0;
                for (int k = 0; k < C1; k++) {
                    C[i][j] += A[i][k] * B[k][j];
                }
                printf("%d", C[i][j]);
                if (j < C2 - 1) {
                    printf(" ");
                }
            }
            printf("\n");
        }
    }

    return 0;
}

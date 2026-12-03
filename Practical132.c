/*Find minimum of array bookmark_border
Write a program to find the minimum element in an array.

Input Format

First line contains the N denoting total elements.
Second line contains N integers.
Output Format

Print the minimum element in the array.
Sample Input

5
3 10 20 4 7
Sample Output

3
*/

#include <stdio.h>

int main() {
    int N, min, val;

    scanf("%d", &N);
    scanf("%d", &min);

    for (int i = 1; i < N; i++) {
        scanf("%d", &val);
        if (val < min) {
            min = val;
        }
    }

    printf("%d", min);

    return 0;
}

//rint an Alternating Number and Alphabet Triangle Pattern
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if (i % 2 != 0) {
                printf("%d", j);
            } else {
                printf("%c", 'A' + j - 1);
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

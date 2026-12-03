//Happy Numbers in a Range
#include <stdio.h>
int main() {
    int L, R;
    scanf("%d %d", &L, &R);
    int found = 0; 
    for (int i = L; i <= R; i++) {
        int num = i;
        while (num != 1 && num != 4) {
            int sum = 0;
            while (num > 0) {
                int digit = num % 10;
                sum += digit * digit;
                num /= 10;
            }
            num = sum;
        }
            if (num == 1) {
            if (found == 1) {
                printf(" "); 
            }
            printf("%d", i);
            found = 1;
        }
    }
    if (found == 0) {
        printf("-1");
    }
    return 0;
}

//Student Grade Using else-if Ladder
#include <stdio.h>
int main() {
    int N;
    if (scanf("%d", &N) != 1) {
        return 0;
    }
    int a_plus_count = 0;
    for (int i = 0; i < N; i++) {
        int marks;
        scanf("%d", &marks);
        if (marks >= 90 && marks <= 100) {
            printf("%d -> A+\n", marks);
            a_plus_count++;
        } else if (marks >= 80) {
            printf("%d -> A\n", marks);
        } else if (marks >= 70) {
            printf("%d -> B\n", marks);
        } else if (marks >= 60) {
            printf("%d -> C\n", marks);
        } else if (marks >= 40) {
            printf("%d -> D\n", marks);
        } else {
            printf("%d -> F\n", marks);
        }
    }
    printf("A+ Count = %d\n", a_plus_count);
    return 0;
}

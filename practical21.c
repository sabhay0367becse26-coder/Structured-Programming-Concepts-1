//Pass or Fail for N Students
#include <stdio.h>
int main() {
    int N;
   scanf("%d", &N);
    int passed = 0;
    int failed = 0;
    for (int i = 1; i <= N; i++) {
        int marks;
        scanf("%d", &marks);
        if (marks >= 40) {
            printf("Student %d: PASS\n", i);
            passed++;
        } else {
            printf("Student %d: FAIL\n", i);
            failed++;
        }
    }
    printf("Passed = %d\n", passed);
    printf("Failed = %d\n", failed);
    return 0;
}

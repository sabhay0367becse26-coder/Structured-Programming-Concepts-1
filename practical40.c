//Sum and Average of Array Elements
#include <stdio.h>
int main()
{
    int n, i;
    long long sum = 0;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n <= 0 || n > 100) {
        return 1; 
    }
    int arr[100];
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 1; 
        }
        sum += arr[i];
    }
    double average = (double)sum / n;
    printf("%lld\n", sum);
    printf("%.2lf\n", average);
    return 0;
}

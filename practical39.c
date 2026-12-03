//Second Largest Element
#include <stdio.h>
#include <limits.h>
int main(){
    int n;
 scanf("%d", &n);
int arr[n]; 
for (int i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
}
 int largest = INT_MIN; 
    int second = INT_MIN;
        for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        } else if (arr[i] < largest && arr[i] > second) {
            second = arr[i];
        }
    }
    if (second == INT_MIN) {
        printf("-1\n");
    } else {
        printf("%d\n", second);
    }

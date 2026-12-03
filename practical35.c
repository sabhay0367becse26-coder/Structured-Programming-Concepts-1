//Frequency of Each Element 
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    int visited[105] = {0};
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++) {
        if (visited[i]) {
            continue;
        }
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
                visited[j] = 1;
            }
        }
        printf("%d %d\n", arr[i], count);
    }
    return 0;
}

//Sum of Primary and Secondary Diagonals 
#include <stdio.h>
int main()
{int n;
scanf("%d",&n);
int arr[n][n];
long long primary=0;
long long secondary=0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d",&arr[i][j]);
        }
    }
 for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if(i==j){
         primary+=arr[i][j];
     }
           if(i+j==n-1){
        secondary+=arr[i][j];
    }
        }
    }printf("%lld\n",primary);
     printf("%lld",secondary);
    return 0;
}

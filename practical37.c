//Remove Duplicates from a Sorted Array
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int j=0;
    for(int i=1;i<n;i++){
        if(arr[j]==arr[i]){
            continue;
        }
        else{
            j++;
            arr[j]=arr[i];
        }
    }
    printf("%d\n",j+1);
    for(int i=0;i<j+1;i++){+
        printf("%d ",arr[i]);
    }
    return 0;
}

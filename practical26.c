//Count Set Bits 
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
int count=0;
scanf("%d",&n);
while(n>0){
n = n & (n-1);
count++;}
printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

//Print an X-Shaped Star Pattern
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
scanf("%d",&n);
for(int i=1;i<=n;i++){
 for(int j=1;j<=i || j<=n-i+1;j++){
if(i==j || j+i==n+1){
printf("*");}else {
printf(" ");}
}printf("\n");
}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

/*
Print a Continuous Number Triangle Pattern 
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,val=1;
 scanf("%d",&n);
for(int i=1;i<=n;i++){
for(int j=1;j<=i;j++){
printf("%d",val++);
}printf("\n");
}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

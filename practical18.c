//Sum of Even and Odd Numbers from 1 to N
#include <stdio.h>
/* Include other headers as needed */
int main()
{long long n;
 long long sume=0;
 long long sumo=0;
scanf("%lld",&n);
for(long long i=1;i<=n;i++){
if(i%2==0){
sume+=i;}
else{
    sumo+=i;
}
}
printf("Even Sum = %lld\n",sume);
printf("Odd Sum = %lld",sumo);  
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

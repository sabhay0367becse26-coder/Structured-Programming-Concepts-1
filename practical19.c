//Sum, Count and Maximum Until Zero 
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
long long sum=0;
int count=0;
long long max=0;
do{
scanf("%d",&n);
if(n!=0){
if(count==0){
max=n;}
    else if(n>max){
max=n;}
sum+=n;
count++;}
}while(n!=0);
if(count==0){
    printf("No numbers entered");
}else if(count!=0){
printf("Count = %d\n",count);
printf("Sum = %d\n",sum);
printf("Max = %d",max);
}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

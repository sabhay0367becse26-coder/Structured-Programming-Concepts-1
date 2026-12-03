//Set, Clear and Toggle the Kth Bit
#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,b;
scanf("%d %d",&a,&b);
int mask,set,clear,toggle;
mask=1<<b;
set=a|mask;
clear=a&(~mask);
toggle=a^mask;
printf("Set: %d\n",set);
printf("Clear: %d\n",clear);
printf("Toggle: %d",toggle);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

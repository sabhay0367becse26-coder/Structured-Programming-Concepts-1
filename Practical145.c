/*Reverse a string bookmark_border
Given a string, the task is to reverse it.

For example, if the string is "Hello" , reversed string is "olleH".

Complete the function reverseString() given in the editor that accepts a string & reverses it.

Input Format:

First line inputs number of Testcases t
Then t strings follow in each line
Output Format:

For each test case output the reversed string
Sample Input 1

1
codequotient
Sample Output 1

tneitouqedoc
Sample Input 2

1
programming
Sample Output 2

gnimmargorp
*/

#include <stdio.h>

void reverseString(char str[]) {
    int left = 0, right = 0;
    char temp;

    while (str[right] != '\0') {
        right++;
    }
    right--;

    while (left < right) {
        temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

int main() {
    int t;
    char str[1000];

    scanf("%d", &t);

    while (t--) {
        scanf("%s", str);
        reverseString(str);
        printf("%s\n", str);
    }

    return 0;
}

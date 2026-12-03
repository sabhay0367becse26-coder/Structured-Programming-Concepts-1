//Reverse Each Word of a Sentence
#include <stdio.h>
#include <string.h>

void reverse_segment(char str[], int left, int right) {
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

int main() {
    char str[205];
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    int start = 0;
    for (int i = 0; i <= (int)len; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            reverse_segment(str, start, i - 1);
            start = i + 1;
        }
    }

    printf("%s\n", str);
    return 0;
}

//Most Frequent Character in a String
#include <stdio.h>

int main() {
    char word[1005];
    int freq[26] = {0};

    if (scanf("%1000s", word) != 1) {
        return 0;
    }

    for (int i = 0; word[i] != '\0'; i++) {
        if (word[i] >= 'a' && word[i] <= 'z') {
            freq[word[i] - 'a']++;
        }
    }

    int max_freq = -1;
    int best_idx = 0;

    for (int i = 0; i < 26; i++) {
        if (freq[i] > max_freq) {
            max_freq = freq[i];
            best_idx = i;
        }
    }

    printf("%c %d\n", (char)('a' + best_idx), max_freq);
    return 0;
}

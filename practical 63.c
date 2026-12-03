// Most Frequent Character in a String
#include <stdio.h>
#include <string.h>

int main() {
    char str[1005];
    if (fgets(str, sizeof(str), stdin) == NULL) return 0;

    int freq[256] = {0};
    int max_freq = 0;
    char res = '\0';

    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];
        if (ch == '\n' || ch == '\r') continue;
        freq[ch]++;
        if (freq[ch] > max_freq) {
            max_freq = freq[ch];
            res = (char)ch;
        }
    }

    if (res != '\0') {
        printf("%c\n", res);
    }

    return 0;
}

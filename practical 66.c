// Reverse Each Word of a Sentence
#include <stdio.h>
#include <string.h>

int main() {
    char str[1005];
    if (fgets(str, sizeof(str), stdin) == NULL) return 0;

    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[--len] = '\0';
    }

    size_t i = 0;
    while (i < len) {
        while (i < len && str[i] == ' ') {
            putchar(str[i++]);
        }
        size_t start = i;
        while (i < len && str[i] != ' ') {
            i++;
        }
        for (size_t j = i; j > start; j--) {
            putchar(str[j - 1]);
        }
    }
    putchar('\n');

    return 0;
}

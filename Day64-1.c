#include <stdio.h>
#include <string.h>

int main() {
    char s[1001];
    int lastIndex[256], n, i, start = 0, maxLen = 0;

    scanf("%1000s", s);
    n = strlen(s);

    for (i = 0; i < 256; i++) {
        lastIndex[i] = -1;
    }

    for (i = 0; i < n; i++) {
        if (lastIndex[(unsigned char)s[i]] >= start) {
            start = lastIndex[(unsigned char)s[i]] + 1;
        }
        lastIndex[(unsigned char)s[i]] = i;

        if (i - start + 1 > maxLen) {
            maxLen = i - start + 1;
        }
    }

    printf("%d\n", maxLen);

    return 0;
}
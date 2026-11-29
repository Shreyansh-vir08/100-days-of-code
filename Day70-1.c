#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[1001];
    int i, n, newWord = 1;

    fgets(s, sizeof(s), stdin);
    n = strlen(s);
    if (n > 0 && s[n - 1] == '\n') {
        s[n - 1] = '\0';
        n--;
    }

    for (i = 0; i < n; i++) {
        if (isspace((unsigned char)s[i])) {
            newWord = 1;
        } else {
            if (newWord) {
                s[i] = toupper((unsigned char)s[i]);
                newWord = 0;
            } else {
                s[i] = tolower((unsigned char)s[i]);
            }
        }
    }

    printf("%s\n", s);

    return 0;
}
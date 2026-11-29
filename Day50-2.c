#include <stdio.h>
#include <string.h>

int main() {
    char s[101];
    int i, j, k, n, first = 1;

    scanf("%100s", s);
    n = strlen(s);

    for (i = 0; i < n; i++) {
        for (j = i; j < n; j++) {
            if (!first) {
                printf(",");
            }
            first = 0;
            for (k = i; k <= j; k++) {
                printf("%c", s[k]);
            }
        }
    }
    printf("\n");

    return 0;
}
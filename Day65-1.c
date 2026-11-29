#include <stdio.h>
#include <string.h>

int main() {
    char s[1001], t[1001];
    int count[26] = {0};
    int i, n, m, isAnagram = 1;

    scanf("%1000s", s);
    scanf("%1000s", t);

    n = strlen(s);
    m = strlen(t);

    if (n != m) {
        printf("Not Anagram\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }

    for (i = 0; i < 26; i++) {
        if (count[i] != 0) {
            isAnagram = 0;
            break;
        }
    }

    if (isAnagram) {
        printf("Anagram\n");
    } else {
        printf("Not Anagram\n");
    }

    return 0;
}
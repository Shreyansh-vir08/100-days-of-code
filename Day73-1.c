#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    int ch, last = 0;
    int chars = 0, words = 0, lines = 0, inWord = 0;

    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        chars++;

        if (ch == '\n') {
            lines++;
        }

        if (isspace(ch)) {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }

        last = ch;
    }

    if (chars > 0 && last != '\n') {
        lines++;
    }

    fclose(fp);

    printf("Characters: %d\n", chars);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    return 0;
}
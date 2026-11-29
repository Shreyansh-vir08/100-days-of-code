#include <stdio.h>

int main() {
    FILE *fp;
    char fileName[100];
    int ch;

    printf("Enter filename: ");
    scanf("%99s", fileName);

    fp = fopen(fileName, "r");
    if (fp == NULL) {
        printf("Error: File does not exist!\n");
        return 1;
    }

    printf("File opened successfully.\n");

    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
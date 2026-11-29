#include <stdio.h>

int main() {
    FILE *fp;
    char name[100];
    int age;

    printf("Enter name: ");
    scanf("%99s", name);
    printf("Enter age: ");
    scanf("%d", &age);

    fp = fopen("info.txt", "w");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }

    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Age: %d\n", age);

    fclose(fp);

    printf("File created successfully! Data written to info.txt\n");

    return 0;
}
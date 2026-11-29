#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    struct Student s[100];
    int n, i, topIndex = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%49s %d %d", s[i].name, &s[i].roll_no, &s[i].marks);
    }

    for (i = 1; i < n; i++) {
        if (s[i].marks > s[topIndex].marks) {
            topIndex = i;
        }
    }

    printf("Topper: %s (Marks: %d)\n", s[topIndex].name, s[topIndex].marks);

    return 0;
}
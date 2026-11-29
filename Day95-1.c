#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

struct Student getTopper(struct Student s[], int n) {
    int i, topIndex = 0;

    for (i = 1; i < n; i++) {
        if (s[i].marks > s[topIndex].marks) {
            topIndex = i;
        }
    }

    return s[topIndex];
}

int main() {
    struct Student s[100], top;
    int n, i;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%49s %d %d", s[i].name, &s[i].roll_no, &s[i].marks);
    }

    top = getTopper(s, n);

    printf("Top Student: %s | Roll: %d | Marks: %d\n", top.name, top.roll_no, top.marks);

    return 0;
}
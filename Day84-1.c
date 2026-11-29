#include <stdio.h>
#include <string.h>

enum Month { JAN, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };

int main() {
    char input[10];
    char *names[] = {"JAN", "FEB", "MAR", "APR", "MAY", "JUN",
                     "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"};
    enum Month month;
    int i, found = 0;

    scanf("%9s", input);

    for (i = JAN; i <= DEC; i++) {
        if (strcmp(input, names[i]) == 0) {
            month = (enum Month)i;
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Invalid input\n");
        return 1;
    }

    switch (month) {
        case FEB:
            printf("28 or 29 days\n");
            break;
        case APR:
        case JUN:
        case SEP:
        case NOV:
            printf("30 days\n");
            break;
        default:
            printf("31 days\n");
            break;
    }

    return 0;
}
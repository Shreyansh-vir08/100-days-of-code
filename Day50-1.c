#include <stdio.h>
#include <string.h>

int main() {
    char date[11];
    char result[12];
    char *months[] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun",
                      "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
    int mm;

    printf("Enter date (dd/mm/yyyy): ");
    scanf("%10s", date);

    mm = (date[3] - '0') * 10 + (date[4] - '0');

    if (strlen(date) != 10 || date[2] != '/' || date[5] != '/' || mm < 1 || mm > 12) {
        printf("Invalid date format\n");
        return 1;
    }

    strncpy(result, date, 2);
    result[2] = '\0';
    strcat(result, "-");
    strcat(result, months[mm - 1]);
    strcat(result, "-");
    strcat(result, date + 6);

    printf("New date format: %s\n", result);

    return 0;
}
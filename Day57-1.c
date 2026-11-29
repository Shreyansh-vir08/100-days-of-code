#include <stdio.h>

int main() {
    int arr[1000], n, i, j, res;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        res = -1;
        for (j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                res = arr[j];
                break;
            }
        }
        if (i > 0) {
            printf(", ");
        }
        printf("%d", res);
    }
    printf("\n");

    return 0;
}
#include <stdio.h>

int main() {
    int arr[1000], neg[1000], n, k, i;
    int front = 0, rear = -1;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &k);

    for (i = 0; i < n; i++) {
        if (arr[i] < 0) {
            neg[++rear] = i;
        }

        if (i >= k - 1) {
            while (front <= rear && neg[front] <= i - k) {
                front++;
            }

            if (front <= rear) {
                printf("%d", arr[neg[front]]);
            } else {
                printf("0");
            }

            if (i < n - 1) {
                printf(" ");
            }
        }
    }
    printf("\n");

    return 0;
}
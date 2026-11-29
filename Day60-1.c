#include <stdio.h>

int main() {
    int arr[1000], dq[1000], n, k, i;
    int front = 0, rear = -1;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &k);

    for (i = 0; i < n; i++) {
        if (front <= rear && dq[front] <= i - k) {
            front++;
        }

        while (front <= rear && arr[dq[rear]] <= arr[i]) {
            rear--;
        }

        dq[++rear] = i;

        if (i >= k - 1) {
            printf("%d", arr[dq[front]]);
            if (i < n - 1) {
                printf(" ");
            }
        }
    }
    printf("\n");

    return 0;
}
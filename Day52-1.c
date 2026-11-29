#include <stdio.h>

int main() {
    int arr[1000], n, x, i;
    int low, high, mid, res = -1;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &x);

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = low + (high - low) / 2;
        if (arr[mid] >= x) {
            res = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    printf("%d\n", res);

    return 0;
}
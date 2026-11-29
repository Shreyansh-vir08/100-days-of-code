#include <stdio.h>

int main() {
    int nums[1000], ans[1000], n, i, suffix = 1;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    ans[0] = 1;
    for (i = 1; i < n; i++) {
        ans[i] = ans[i - 1] * nums[i - 1];
    }

    for (i = n - 1; i >= 0; i--) {
        ans[i] = ans[i] * suffix;
        suffix = suffix * nums[i];
    }

    printf("[");
    for (i = 0; i < n; i++) {
        if (i > 0) {
            printf(",");
        }
        printf("%d", ans[i]);
    }
    printf("]\n");

    return 0;
}
#include <stdio.h>

int main() {
    int nums[1000], n, i;
    int total, sum = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        sum += nums[i];
    }

    total = n * (n + 1) / 2;

    printf("%d\n", total - sum);

    return 0;
}
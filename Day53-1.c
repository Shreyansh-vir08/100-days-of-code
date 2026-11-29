#include <stdio.h>

int main() {
    int nums[1000], n, i;
    int total = 0, leftSum = 0, res = -1;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        total += nums[i];
    }

    for (i = 0; i < n; i++) {
        if (leftSum == total - leftSum - nums[i]) {
            res = i;
            break;
        }
        leftSum += nums[i];
    }

    printf("%d\n", res);

    return 0;
}
#include <stdio.h>

int findFirst(int nums[], int n, int target) {
    int low = 0, high = n - 1, res = -1, mid;

    while (low <= high) {
        mid = low + (high - low) / 2;
        if (nums[mid] == target) {
            res = mid;
            high = mid - 1;
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return res;
}

int findLast(int nums[], int n, int target) {
    int low = 0, high = n - 1, res = -1, mid;

    while (low <= high) {
        mid = low + (high - low) / 2;
        if (nums[mid] == target) {
            res = mid;
            low = mid + 1;
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return res;
}

int main() {
    int nums[1000], n, target, i;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }
    scanf("%d", &target);

    printf("%d,%d\n", findFirst(nums, n, target), findLast(nums, n, target));

    return 0;
}
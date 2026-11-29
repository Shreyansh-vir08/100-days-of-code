#include <stdio.h>

int main() {
    int nums[1000], n, target, i, j;
    int a = -1, b = -1;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }
    scanf("%d", &target);

    for (i = 0; i < n - 1 && a == -1; i++) {
        for (j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                a = i;
                b = j;
                break;
            }
        }
    }

    printf("%d %d\n", a, b);

    return 0;
}
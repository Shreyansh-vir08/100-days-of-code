#include <stdio.h>

int main() {
    int n, x;
    int total, leftSum = 0, res = -1;

    scanf("%d", &n);
    total = n * (n + 1) / 2;

    for (x = 1; x <= n; x++) {
        leftSum += x;
        if (leftSum == total - leftSum + x) {
            res = x;
            break;
        }
    }

    printf("%d\n", res);

    return 0;
}
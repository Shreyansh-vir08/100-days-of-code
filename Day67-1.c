#include <stdio.h>

int main() {
    int nums1[1000], nums2[1000], merged[2000];
    int m, n, i = 0, j = 0, k = 0;

    scanf("%d", &m);
    for (i = 0; i < m; i++) {
        scanf("%d", &nums1[i]);
    }
    scanf("%d", &n);
    for (j = 0; j < n; j++) {
        scanf("%d", &nums2[j]);
    }

    i = 0;
    j = 0;

    while (i < m && j < n) {
        if (nums1[i] <= nums2[j]) {
            merged[k++] = nums1[i++];
        } else {
            merged[k++] = nums2[j++];
        }
    }

    while (i < m) {
        merged[k++] = nums1[i++];
    }

    while (j < n) {
        merged[k++] = nums2[j++];
    }

    for (i = 0; i < k; i++) {
        printf("%d", merged[i]);
        if (i < k - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
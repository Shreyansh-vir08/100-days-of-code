#include <stdio.h>

int main() {
    int n, i, x, res = -1;
    int visited[1001] = {0};

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        if (visited[x]) {
            res = x;
            break;
        }
        visited[x] = 1;
    }

    printf("%d\n", res);

    return 0;
}
#include <stdio.h>

int main()
{
    int a[10][10];
    int n, i, j, distinct = 1;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    printf("Enter elements of matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Check diagonal elements
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i][i] == a[j][j])
            {
                distinct = 0;
                break;
            }
        }
    }

    if (distinct == 1)
    {
        printf("Diagonal elements are distinct");
    }
    else
    {
        printf("Diagonal elements are not distinct");
    }

    return 0;
}
#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    int i, j, len1 = 0, len2 = 0;
    int found = 0;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    while (str1[len1] != '\0' && str1[len1] != '\n')
    {
        len1++;
    }

    while (str2[len2] != '\0' && str2[len2] != '\n')
    {
        len2++;
    }

    if (len1 != len2)
    {
        printf("Not a rotation");
        return 0;
    }

    for (i = 0; i < len1; i++)
    {
        found = 1;

        for (j = 0; j < len1; j++)
        {
            if (str1[(i + j) % len1] != str2[j])
            {
                found = 0;
                break;
            }
        }

        if (found == 1)
        {
            break;
        }
    }

    if (found == 1)
    {
        printf("Strings are rotations");
    }
    else
    {
        printf("Strings are not rotations");
    }

    return 0;
}
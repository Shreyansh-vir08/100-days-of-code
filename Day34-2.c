#include <stdio.h>

int main(void)
{
    int array[100], size, position, i;

    printf("Enter the number of elements: ");
    scanf("%d", &size);

    printf("Enter the elements: ");
    for (i = 0; i < size; i++)
        scanf("%d", &array[i]);

    printf("Enter the position to delete (1-%d): ", size);
    scanf("%d", &position);

    if (position < 1 || position > size) {
        printf("Invalid position.\n");
        return 1;
    }

    for (i = position - 1; i < size - 1; i++)
        array[i] = array[i + 1];
    size--;

    printf("Array after deletion: ");
    for (i = 0; i < size; i++)
        printf("%d ", array[i]);
    printf("\n");

    return 0;
}
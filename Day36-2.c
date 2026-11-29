#include <stdio.h>

int main(void)
{
	int rows, columns;
	long long sum = 0;

	printf("Enter the number of rows and columns: ");
	scanf("%d %d", &rows, &columns);

	printf("Enter the matrix elements:\n");
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			int element;
			scanf("%d", &element);
			sum += element;
		}
	}

	printf("Sum of all elements: %lld\n", sum);
	return 0;
}
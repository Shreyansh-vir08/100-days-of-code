#include <stdio.h>

int main(void)
{
	int n, target, found = -1;

	printf("Enter the number of elements: ");
	scanf("%d", &n);

	int array[n];
	printf("Enter the elements: ");
	for (int i = 0; i < n; i++) {
		scanf("%d", &array[i]);
	}

	printf("Enter the element to search: ");
	scanf("%d", &target);

	for (int i = 0; i < n; i++) {
		if (array[i] == target) {
			found = i;
			break;
		}
	}

	if (found != -1) {
		printf("Element found at index %d.\n", found);
	} else {
		printf("Element not found.\n");
	}

	return 0;
}
#include <stdio.h>
#include <limits.h>

int main(void)
{
	int n;
	printf("Enter the number of elements: ");
	scanf("%d", &n);

	if (n < 2) {
		printf("At least two elements are required.\n");
		return 0;
	}

	int array[n];
	int largest = INT_MIN;
	int second_largest = INT_MIN;

	printf("Enter the elements: ");
	for (int i = 0; i < n; i++) {
		scanf("%d", &array[i]);

		if (array[i] > largest) {
			second_largest = largest;
			largest = array[i];
		} else if (array[i] > second_largest && array[i] < largest) {
			second_largest = array[i];
		}
	}

	if (second_largest == INT_MIN)
		printf("A distinct second largest element does not exist.\n");
	else
		printf("The second largest element is %d.\n", second_largest);

	return 0;
}
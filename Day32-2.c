#include <stdio.h>

int main(void)
{
	long long number;
	int frequency[10] = {0};
	int mostFrequent = 0;

	printf("Enter an integer: ");
	if (scanf("%lld", &number) != 1)
		return 1;

	if (number < 0)
		number = -number;

	if (number == 0) {
		frequency[0] = 1;
	} else {
		while (number > 0) {
			frequency[number % 10]++;
			number /= 10;
		}
	}

	for (int digit = 1; digit <= 9; digit++) {
		if (frequency[digit] > frequency[mostFrequent])
			mostFrequent = digit;
	}

	printf("The digit occurring most often is %d (%d times).\n",
		   mostFrequent, frequency[mostFrequent]);
	return 0;
}
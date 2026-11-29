 #include <stdio.h>

int main(void)
{
	int number, sum = 0;

	printf("Enter a number: ");
	scanf("%d", &number);

	if (number <= 0) {
		printf("%d is not a perfect number.\n", number);
		return 0;
	}

	for (int divisor = 1; divisor <= number / 2; divisor++) {
		if (number % divisor == 0) {
			sum += divisor;
		}
	}

	if (sum == number) {
		printf("%d is a perfect number.\n", number);
	} else {
		printf("%d is not a perfect number.\n", number);
	}

	return 0;
}

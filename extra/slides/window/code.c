#include <stdio.h>
#include <stdlib.h>

typedef signed long long int max_t;

int main() {
	max_t arr[] = { 2, -3, 5, 1, -6, 3 };
	size_t const len = sizeof(arr) / sizeof(arr[0]);
	size_t const k = 2; // Size of window.
	max_t sums[len - 1];

	for (size_t i = 0; i < len; i++) {

		max_t sum = 0;
		for (size_t j = 0; j < k; j++) {

			sum += arr[i + j];

		}

		sums[i] = sum;

	}

	max_t sum = 0;
	max_t sumbest = 0;
	size_t bestid = 0;
	for (size_t i = 0; i < len - 1; i++) {

		sum = 0;
		if (sum > sumbest) {

			sumbest = sum;
			bestid = i;

		}

	}

	printf("Elements in largest window: `{ ");

	size_t max = k - 1;
	for (size_t i = 0; i < max; i++) {

		printf("%d, ", arr[bestid + i]);

	}
	printf("%d", arr[bestid + max]);
	puts(" }`.");

	return EXIT_SUCCESS;
}

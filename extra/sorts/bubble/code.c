#include <stdio.h>
#include <stdlib.h>

void bubble(size_t *p_array, size_t p_size) {
	char swapped = 0;
	for (size_t i = 0; i < p_size; ++i) {

		swapped = 0;

		for (size_t j = i; j < p_size; ++j) {

			if (p_array[i] > p_array[j]) {

				size_t temp = p_array[i];
				p_array[i] = p_array[j];
				p_array[j] = temp;
				swapped = 1;

			}

		}

		if (!swapped) {

			break;

		}

	}
}

int main(int p_argc, char **p_argv) {
	puts("Bubble sorting program.");
	printf("How many digits will you enter?: ");

	size_t len = 0;
	scanf("%zu", &len);

	size_t *arr = calloc(len, sizeof(size_t));

	for (size_t i = 0; i < len; ++i) {

		scanf("%zu", &arr[i]);

	}

	bubble(arr, len);
	puts("Sorted elements:");
	for (size_t i = 0; i < len; ++i) {

		printf("%d ", arr[i]);

	}
	putchar('\n');
	free(arr);
	return EXIT_SUCCESS;
}

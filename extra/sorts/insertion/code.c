#include <stdio.h>
#include <stdlib.h>

void insertion(size_t *p_array, size_t p_size) {
	for (size_t i = p_size; i > 1; --i) {

		for (size_t j = 0; j < i; ++j) {

			if (p_array[j] > p_array[i]) {

				size_t temp = p_array[i];
				p_array[i] = p_array[j];
				p_array[j] = temp;

			}

		}

	}
}

int main(int p_argc, char **p_argv) {
	puts("Insertion-sort program.");
	printf("How many digits will you enter?: ");

	size_t len = 0;
	scanf("%zu", &len);

	size_t *arr = calloc(len, sizeof(size_t));

	for (size_t i = 0; i < len; ++i) {

		scanf("%zu", &arr[i]);

	}

	insertion(arr, len);
	puts("Sorted elements:");

	for (size_t i = 0; i < len; ++i) {

		printf("%d ", arr[i]);

	}

	putchar('\n');
	free(arr);

	return EXIT_SUCCESS;
}
